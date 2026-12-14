// 功能：实现 SP_NVM_Get_Sect_Size：检查条件或比较数据并返回判断结果；调用 GL_SemaphoreTake、FUN_00010bf0、__android_log_print、GL_SemaphoreGive，使用字符串 "PFC_NVM"，根据条件分支处理，读写参数对象字段。
// 名称：SP_NVM_Get_Sect_Size
// 地址：0x11cfc
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

undefined4 SP_NVM_Get_Sect_Size(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;

  GL_SemaphoreTake(gNvmMainSemaphore,0xffffffff,0x80,&__DT_PLTGOT,param_1,param_2);
  iVar1 = FUN_00010bf0(param_1);
  if (iVar1 == 0) {
    __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s, id: %d error: %d\n","SP_NVM_Get_Sect_Size",
                        param_1,0xfffffffb);
    GL_SemaphoreGive(gNvmMainSemaphore);
    uVar2 = 0xfffffffb;
  }
  else {
    *param_2 = *(undefined4 *)(iVar1 + 8);
    GL_SemaphoreGive(gNvmMainSemaphore);
    uVar2 = 0;
  }
  return uVar2;
}
