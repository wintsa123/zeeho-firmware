// 功能：内部函数：作为内部辅助例程处理日志/调试相关逻辑；调用 FUN_000495b4、curl_maprintf、CARRY4，使用字符串 "Range"，并访问全局量 DAT_00075874，根据条件分支处理。
// 名称：FUN_0002fa14
// 地址：0x2fa14
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fa14(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  int iVar4;

  if ((int)((uint)*(byte *)(param_1 + 0xb99) << 0x1e) < 0) {
    if ((param_2 == 5 || param_2 == 0) && (iVar2 = FUN_000495b4(param_1,"Range",5), iVar2 == 0)) {
      (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb6c));
      uVar1 = curl_maprintf("Range: bytes=%s\r\n",*(undefined4 *)(param_1 + 0xa80));
      *(undefined4 *)(param_1 + 0xb6c) = uVar1;
      return 0;
    }
    if ((param_2 == 4 || param_2 == 1) &&
       (iVar2 = FUN_000495b4(param_1,"Content-Range",0xd), iVar2 == 0)) {
      (*DAT_00075874)(*(undefined4 *)(param_1 + 0xb6c));
      if (*(int *)(param_1 + 0x1fc) < 0) {
        iVar2 = *(int *)(param_1 + 0xac0);
        iVar2 = curl_maprintf("Content-Range: bytes 0-%lld/%lld\r\n",extraout_r1,iVar2 + -1,
                              *(int *)(param_1 + 0xac4) + -1 + (uint)(iVar2 != 0),iVar2,
                              *(int *)(param_1 + 0xac4));
        *(int *)(param_1 + 0xb6c) = iVar2;
      }
      else {
        uVar3 = *(uint *)(param_1 + 0xa88);
        if (uVar3 == 0 && *(int *)(param_1 + 0xa8c) == 0) {
          iVar2 = curl_maprintf("Content-Range: bytes %s/%lld\r\n",*(undefined4 *)(param_1 + 0xa80),
                                *(undefined4 *)(param_1 + 0xac0),*(undefined4 *)(param_1 + 0xac4));
          *(int *)(param_1 + 0xb6c) = iVar2;
        }
        else {
          iVar2 = uVar3 + *(uint *)(param_1 + 0xac0);
          iVar4 = *(int *)(param_1 + 0xa8c) + *(int *)(param_1 + 0xac4) +
                  (uint)CARRY4(uVar3,*(uint *)(param_1 + 0xac0));
          iVar2 = curl_maprintf("Content-Range: bytes %s%lld/%lld\r\n",
                                *(undefined4 *)(param_1 + 0xa80),iVar2 + -1,
                                iVar4 + -1 + (uint)(iVar2 != 0),iVar2,iVar4);
          *(int *)(param_1 + 0xb6c) = iVar2;
        }
      }
      if (iVar2 == 0) {
        return 0x1b;
      }
    }
  }
  return 0;
}
