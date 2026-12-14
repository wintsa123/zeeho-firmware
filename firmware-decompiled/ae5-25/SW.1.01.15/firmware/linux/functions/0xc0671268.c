// 功能：原始套接字绑定本地地址：校验状态与 sockaddr 长度，用 inet_addr_type 判断地址合法性并设置 saddr、sport；清空并释放缓存路由。
// 名称：raw_bind
// 地址：0xc0671268
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 raw_bind(int param_1,int param_2,uint param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  bool bVar6;

  if ((*(char *)(param_1 + 0x12) != '\a') || (param_3 < 0x10)) {
    return 0xffffffea;
  }
  uVar1 = inet_addr_type(&DAT_c082e2c8,*(undefined4 *)(param_2 + 4),param_3,7,param_4);
  iVar4 = *(int *)(param_2 + 4);
  if (iVar4 != 0) {
    bVar6 = 4 < uVar1;
    if (uVar1 != 5) {
      bVar6 = uVar1 != 2;
    }
    if (bVar6 && (uVar1 != 5 && uVar1 != 3)) {
      return 0xffffff9d;
    }
  }
  *(int *)(param_1 + 4) = iVar4;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  iVar2 = 0;
  if ((uVar1 - 3 & 0xfffffffd) != 0) {
    iVar2 = iVar4;
  }
  *(int *)(param_1 + 0x1cc) = iVar2;
  puVar5 = (undefined4 *)(param_1 + 0xc4);
  HintPreloadData(puVar5);
  do {
    ExclusiveAccess(puVar5);
    uVar3 = *puVar5;
    bVar6 = (bool)hasExclusiveAccess(puVar5);
  } while (!bVar6);
  *puVar5 = 0;
  dst_release(uVar3);
  return 0;
}
