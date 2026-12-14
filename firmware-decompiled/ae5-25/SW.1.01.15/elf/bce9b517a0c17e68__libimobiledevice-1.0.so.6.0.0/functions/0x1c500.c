// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 pthread_mutex_lock、property_list_service_send_xml_plist、pthread_mutex_unlock、FUN_0001c3d8、malloc，操作全局量 LAB_0001c586、LAB_0001cbc0_1，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0001c500
// 地址：0x1c500
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 FUN_0001c500(int *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;

  if ((param_1 == (int *)0x0) || (param_2 == 0 || *param_1 == 0)) {
LAB_0001c586:
    uVar3 = 0xffffffff;
  }
  else {
    if (param_1[7] == 0) {
      pthread_mutex_lock((pthread_mutex_t *)(param_1 + 1));
      property_list_service_send_xml_plist(*param_1,param_2);
      pthread_mutex_unlock((pthread_mutex_t *)(param_1 + 1));
      if (*param_1 == 0) goto LAB_0001c586;
      if (param_1[7] == 0) {
        if (param_3 != 0) {
          uVar3 = FUN_0001c3d8(param_1,param_2,param_4,param_5);
          return uVar3;
        }
        piVar1 = malloc(0x10);
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)param_1;
          iVar2 = plist_copy(param_2);
          piVar1[2] = param_4;
          piVar1[3] = param_5;
          piVar1[1] = iVar2;
          iVar2 = FUN_00022ba8(param_1 + 7,&LAB_0001cbc0_1,piVar1);
          if (iVar2 == 0) {
            return 0;
          }
        }
        return 0xffffff00;
      }
    }
    uVar3 = 0xfffffffc;
  }
  return uVar3;
}
