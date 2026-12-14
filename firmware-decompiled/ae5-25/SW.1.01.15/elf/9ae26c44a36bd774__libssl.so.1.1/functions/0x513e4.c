// 功能：实现 SSL_get_shared_sigalgs：查询、读取或获取所需数据；根据条件分支处理，读写参数对象字段，使用常量 0x404。
// 名称：SSL_get_shared_sigalgs
// 地址：0x513e4
// 组件：libssl.so.1.1
// 反编译器：Ghidra 12.2

undefined4
SSL_get_shared_sigalgs
          (int param_1,uint param_2,undefined4 *param_3,undefined4 *param_4,undefined4 *param_5,
          undefined1 *param_6,undefined1 *param_7)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;

  uVar2 = param_2 >> 0x1f;
  iVar3 = *(int *)(*(int *)(param_1 + 0x404) + 0xe0);
  if (iVar3 == 0) {
    uVar2 = 1;
  }
  if (uVar2 != 0) {
    return 0;
  }
  if ((int)param_2 < *(int *)(*(int *)(param_1 + 0x404) + 0xe4)) {
    iVar3 = *(int *)(iVar3 + param_2 * 4);
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(iVar3 + 8);
    }
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(iVar3 + 0x10);
    }
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)(iVar3 + 0x18);
    }
    if (param_6 != (undefined1 *)0x0) {
      *param_6 = (char)*(undefined2 *)(iVar3 + 4);
    }
    if (param_7 != (undefined1 *)0x0) {
      *param_7 = (char)((ushort)*(undefined2 *)(iVar3 + 4) >> 8);
    }
    uVar1 = *(undefined4 *)(*(int *)(param_1 + 0x404) + 0xe4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}
