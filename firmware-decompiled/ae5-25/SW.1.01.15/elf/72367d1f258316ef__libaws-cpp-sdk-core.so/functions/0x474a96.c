// 功能：功能未能确认；可见对 dlsym、dlerror 的调用。
// 名称：aws_shared_library_find_function
// 地址：0x474a96
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_shared_library_find_function(int *param_1,int param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;

  if ((param_1 == (int *)0x0) || (*param_1 == 0)) {
    uVar1 = FUN_004749a0(0x42a);
  }
  else {
    iVar2 = dlsym(*param_1,param_2);
    *param_3 = iVar2;
    if (*param_3 == 0) {
      iVar2 = dlerror();
      piVar3 = (int *)aws_logger_get();
      if ((piVar3 != (int *)0x0) && (uVar4 = (**(code **)(*piVar3 + 4))(piVar3,0x40b), 1 < uVar4)) {
        if (param_2 == 0) {
          param_2 = DAT_00674f0c;
        }
        if (iVar2 == 0) {
          iVar2 = DAT_00674f10;
        }
        else {
        }
        (**(code **)*piVar3)
                  (piVar3,2,0x40b,
                   "id=%p: Failed to find shared library symbol \"%s\" with error: %s",param_1,
                   param_2,iVar2);
      }
      uVar1 = FUN_004749a0(0x42a);
    }
    else {
      uVar1 = 0;
    }
  }
  return uVar1;
}
