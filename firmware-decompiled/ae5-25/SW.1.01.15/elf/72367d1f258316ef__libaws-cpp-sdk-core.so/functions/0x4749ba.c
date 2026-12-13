// 功能：功能未能确认；可见对 dlopen、dlerror 的调用。
// 名称：aws_shared_library_init
// 地址：0x4749ba
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 aws_shared_library_init(int *param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;

  memset(param_1,0,4);
  iVar1 = dlopen(param_2,1);
  *param_1 = iVar1;
  if (*param_1 == 0) {
    iVar1 = dlerror();
    piVar2 = (int *)aws_logger_get();
    if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar2 + 4))(piVar2,0x40b), 1 < uVar3)) {
      if (param_2 == 0) {
        param_2 = DAT_00674f0c;
      }
      if (iVar1 == 0) {
        iVar1 = DAT_00674f10;
      }
      else {
      }
      (**(code **)*piVar2)
                (piVar2,2,0x40b,"id=%p: Failed to load shared library at path \"%s\" with error: %s"
                 ,param_1,param_2,iVar1);
    }
    uVar4 = FUN_004749a0(0x429);
  }
  else {
    uVar4 = 0;
  }
  return uVar4;
}
