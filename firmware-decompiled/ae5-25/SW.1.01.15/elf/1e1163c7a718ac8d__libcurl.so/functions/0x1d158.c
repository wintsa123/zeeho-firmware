// 功能：功能未能确认；可见对 curl_msnprintf 的调用。
// 名称：FUN_0001d158
// 地址：0x1d158
// 组件：libcurl.so
// 反编译器：Ghidra 12.2

void FUN_0001d158(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;

  if ((*(byte *)(param_1 + 0x1b0) & 9) == 1) {
    uVar1 = *(undefined4 *)(param_1 + 0x94);
    uVar2 = *(undefined4 *)(param_1 + 0x2fc);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x300);
    if ((int)((uint)*(byte *)(param_1 + 0x1b1) << 0x1e) < 0) {
      uVar1 = *(undefined4 *)(param_1 + 100);
    }
    else {
      uVar1 = *(undefined4 *)(param_1 + 0x4c);
    }
  }
  curl_msnprintf(param_2,0x80,"%u/%ld/%s",*(undefined4 *)(param_1 + 0x308),uVar2,uVar1);
  FUN_0004659c(param_2,param_2,0x80);
  return;
}
