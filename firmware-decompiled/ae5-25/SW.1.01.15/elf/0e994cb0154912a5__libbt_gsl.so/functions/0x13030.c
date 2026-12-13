// 功能：功能未能确认；可见对 logsystem_get_level 的调用。
// 名称：GL_QueueGetUsedList
// 地址：0x13030
// 组件：libbt_gsl.so
// 反编译器：Ghidra 12.2

undefined4 GL_QueueGetUsedList(int param_1,int *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;

  if (param_1 == 0) {
    uVar1 = logsystem_get_level();
    if (2 < uVar1) {
      puts("[Bt_Stack][gsl_queue]The queueId is incorrect!\n");
    }
  }
  else if (*param_2 == 0) {
    puVar3 = *(undefined4 **)(param_1 + 0x50);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = *puVar3;
      *param_2 = (int)puVar3;
      return uVar2;
    }
  }
  else {
    puVar3 = *(undefined4 **)(*param_2 + 8);
    if (puVar3 != (undefined4 *)0x0) {
      *param_2 = (int)puVar3;
      return *puVar3;
    }
  }
  return 0;
}
