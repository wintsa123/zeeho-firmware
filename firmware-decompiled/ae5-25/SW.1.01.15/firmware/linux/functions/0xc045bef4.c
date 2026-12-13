// 功能：功能未能确认；可见对 ktime_get_seconds 的调用。
// 名称：fmeter_update
// 地址：0xc045bef4
// 组件：Linux
// 反编译器：Ghidra 12.2

void fmeter_update(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;

  uVar4 = ktime_get_seconds();
  uVar1 = (int)uVar4 - param_1[2];
  if (uVar1 != 0) {
    iVar2 = param_1[1];
    if (0x62 < uVar1) {
      uVar1 = 99;
    }
    do {
      uVar1 = uVar1 - 1;
      iVar2 = (iVar2 * 0x3a5) / 1000;
    } while (uVar1 != 0);
    iVar3 = *param_1;
    *(undefined8 *)(param_1 + 2) = uVar4;
    *param_1 = 0;
    param_1[1] = iVar2 + (iVar3 * 0x43) / 1000;
  }
  return;
}
