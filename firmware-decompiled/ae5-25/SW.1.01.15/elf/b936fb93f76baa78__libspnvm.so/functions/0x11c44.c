// 功能：实现 SP_NVM_Read_Section：查询、读取或获取所需数据；调用 GL_SemaphoreTake、FUN_00010bf0、memcpy、GL_SemaphoreGive、__android_log_print，使用字符串 "PFC_NVM"，根据条件分支处理，读写参数对象字段。
// 名称：SP_NVM_Read_Section
// 地址：0x11c44
// 组件：libspnvm.so
// 反编译器：Ghidra 12.2

undefined4 SP_NVM_Read_Section(undefined4 param_1,int param_2,void *param_3,void *param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  void *pvVar4;

  pvVar4 = param_3;
  GL_SemaphoreTake(gNvmMainSemaphore,0xffffffff,0x80,&__DT_PLTGOT,param_1,param_2,param_3,param_4);
  iVar1 = FUN_00010bf0(param_1);
  if (iVar1 == 0) {
    uVar3 = 0xfffffffb;
  }
  else if ((*(int *)(iVar1 + 4) == 0) || (uVar2 = *(uint *)(iVar1 + 8), uVar2 == 0)) {
    uVar3 = 0xfffffffc;
  }
  else {
    if ((param_3 != (void *)0x0) && ((uint)(param_2 + (int)param_4) <= uVar2)) {
      memcpy(param_3,(void *)(*(int *)(iVar1 + 4) + param_2),(size_t)param_4);
      GL_SemaphoreGive(gNvmMainSemaphore);
      return 0;
    }
    uVar3 = 0xfffffffd;
    __android_log_print(6,"PFC_NVM",
                        "PARA ERR I: pBuffer(%8x) sect_ram_size(%8x) addr_offset(%8x) size(%8x)\n",
                        param_3,uVar2,param_2,param_4);
    pvVar4 = param_4;
  }
  __android_log_print(6,"PFC_NVM","[NVM_ERR] In %s, id: %d error: %d\n","SP_NVM_Read_Section",
                      param_1,uVar3,pvVar4);
  GL_SemaphoreGive(gNvmMainSemaphore);
  return uVar3;
}
