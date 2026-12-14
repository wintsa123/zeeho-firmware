// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 calloc、audioPrint、plf_mem_alloc、free、AudioFile_Open，使用字符串 "<3>[%s %s %s %d] ERR:"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002ab94
// 地址：0x2ab94
// 组件：libadriver.so.2.14.4
// 反编译器：Ghidra 12.2

undefined4 FUN_0002ab94(undefined4 *param_1)

{
  void *pvVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  lambo86_mem_addr *plVar4;
  void *__ptr;
  undefined4 uVar5;
  undefined4 *puVar6;

  pvVar1 = calloc(8,1);
  param_1[2] = pvVar1;
  if (pvVar1 == (void *)0x0) {
    *param_1 = 0xfffffffc;
    audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file_ipc.cpp","IPC_AF_OpenHandler"
               ,0x2a,"alloc handle buffer failed\n");
    uVar2 = *param_1;
  }
  else {
    uVar2 = plf_mem_alloc(0x8000);
    __ptr = (void *)param_1[2];
    *(undefined4 *)((int)pvVar1 + 4) = uVar2;
    if (*(undefined4 **)((int)__ptr + 4) == (undefined4 *)0x0) {
      *param_1 = 0xfffffffc;
      free(__ptr);
      param_1[2] = 0;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file_ipc.cpp",
                 "IPC_AF_OpenHandler",0x34,"alloc data buffer failed\n");
      return *param_1;
    }
    uVar5 = **(undefined4 **)((int)__ptr + 4);
    param_1[3] = uVar5;
    uVar2 = *(undefined4 *)(*(int *)((int)__ptr + 4) + 8);
    param_1[4] = uVar2;
    audioPrint("<1>[%s %s %s %d] INF: ","","spaudif_8388/file/aud_file_ipc.cpp","IPC_AF_OpenHandler"
               ,0x39,"data=0x%x size=%d\n",uVar5,uVar2);
    puVar6 = (undefined4 *)param_1[2];
    uVar3 = AudioFile_Open((char *)(param_1 + 6),param_1[5]);
    *puVar6 = uVar3;
    if (*(int *)param_1[2] == 0) {
      plVar4 = (lambo86_mem_addr *)((int *)param_1[2])[1];
      *param_1 = 0xfffffffc;
      plf_mem_free(plVar4);
      free((void *)param_1[2]);
      param_1[2] = 0;
      audioPrint("<3>[%s %s %s %d] ERR: ","","spaudif_8388/file/aud_file_ipc.cpp",
                 "IPC_AF_OpenHandler",0x43,"open file failed\n",uVar5,uVar2);
      uVar2 = *param_1;
    }
    else {
      uVar2 = 0;
      *param_1 = 0;
    }
  }
  return uVar2;
}
