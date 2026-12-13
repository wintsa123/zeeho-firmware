// 功能：功能未能确认；可见对 close 的调用。
// 名称：rwflow_release_info
// 地址：0x143ac
// 组件：libspvendordata.so
// 反编译器：Ghidra 12.2

void rwflow_release_info(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;

  if (param_1 != (undefined4 *)0x0) {
    close(param_1[1]);
    if ((void *)*param_1 != (void *)0x0) {
      free((void *)*param_1);
    }
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *param_1 = 0;
    param_1[1] = uVar1;
    param_1[2] = uVar2;
    param_1[3] = uVar3;
    param_1[4] = 0;
    param_1[5] = uVar1;
    param_1[6] = uVar2;
    param_1[7] = uVar3;
    param_1[8] = 0;
    param_1[9] = uVar1;
    param_1[10] = uVar2;
    param_1[0xb] = uVar3;
  }
  return;
}
