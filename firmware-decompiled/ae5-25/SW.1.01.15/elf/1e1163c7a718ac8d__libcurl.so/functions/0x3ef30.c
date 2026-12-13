// 功能：功能未能确认；可见对 curl_mfprintf 的调用。
// 名称：FUN_0003ef30
// 地址：0x3ef30
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

int FUN_0003ef30(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *(undefined4 *)(param_1 + 0x690) = 0;
  iVar1 = FUN_0003e6d8();
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 0x6c4) << 0x1b;
    if ((-1 < iVar2) && (iVar3 = (uint)*(byte *)(param_1 + 0x7b4) << 0x1f, -1 < iVar3)) {
      curl_mfprintf(*(undefined4 *)(param_1 + 0x118),"\n",iVar2,iVar3,param_4);
    }
    *(undefined4 *)(param_1 + 0x7b0) = 0;
  }
  return iVar1;
}
