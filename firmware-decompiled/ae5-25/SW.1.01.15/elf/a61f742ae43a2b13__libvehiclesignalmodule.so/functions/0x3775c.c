// 功能：目录上传任务闭包的管理函数：按操作码设置 vtable 0x5bbbc、以 FUN_0003767c 克隆 0x58 字节对象或经 FUN_00034d5e 销毁。
// 名称：FUN_0003775c
// 地址：0x3775c
// 组件：libvehiclesignalmodule.so
// 反编译器：Ghidra 12.2

undefined4 FUN_0003775c(undefined4 *param_1,undefined4 *param_2,undefined4 param_3)

{
  pointer_____offset_0x8___ *ppuVar1;
  void *pvVar2;
  undefined4 uVar3;

  switch(param_3) {
  case 0:
    ppuVar1 = &PTR_vtable_0005bbbc;
    goto LAB_00037770;
  case 1:
    ppuVar1 = (pointer_____offset_0x8___ *)*param_2;
LAB_00037770:
    *param_1 = ppuVar1;
    break;
  case 2:
    uVar3 = *param_2;
    pvVar2 = operator_new(0x58);
    FUN_0003767c(pvVar2,uVar3);
    *param_1 = pvVar2;
    break;
  case 3:
    pvVar2 = (void *)*param_1;
    if (pvVar2 != (void *)0x0) {
      FUN_00034d5e(pvVar2);
      operator_delete(pvVar2);
    }
  }
  return 0;
}
