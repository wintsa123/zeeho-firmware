// 功能：实现 SP_NVM_Init_Section_DMem：初始化、分配或创建对象并建立所需关联；调用 GL_SemaphoreTake、FUN_00010bf0、FUN_00010e8c、GL_SemaphoreGive、__android_log_print，使用字符串 "PFC_NVM"，根据条件分支处理，读写参数对象字段。
// 名称：SP_NVM_Init_Section_DMem
// 地址：0x11758
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

undefined4 SP_NVM_Init_Section_DMem(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;

  GL_SemaphoreTake(gNvmMainSemaphore,0xffffffff,0x80,&__DT_PLTGOT,param_1,param_2,param_3);
  iVar1 = FUN_00010bf0(param_1);
  if (iVar1 == 0) {
    uVar2 = 0xfffffffb;
    iVar1 = 0;
  }
  else if ((*(int *)(iVar1 + 4) == 0) || (*(int *)(iVar1 + 8) == 0)) {
    iVar1 = 0;
    uVar2 = 0xfffffffc;
  }
  else {
    iVar1 = FUN_00010e8c(param_1);
    if (iVar1 == 0) {
      GL_SemaphoreGive(gNvmMainSemaphore);
      return 0;
    }
    uVar2 = 0xffffffff;
  }
  __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s, id: %d error: %d\n","SP_NVM_Init_Section_DMem",
                      param_1,iVar1);
  GL_SemaphoreGive(gNvmMainSemaphore);
  return uVar2;
}
