// 功能：写入设备 latency tolerance：支持 auto、any 或整数值，校验后调用 dev_pm_qos_update_user_latency_tolerance 更新。
// 名称：pm_qos_latency_tolerance_store
// 地址：0xc0589118
// 组件：Linux
// 反编译器：Ghidra 12.2

uint pm_qos_latency_tolerance_store
               (undefined4 param_1,undefined4 param_2,char *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  char in_CY;
  undefined4 uStack_14;

  iVar1 = kstrtoint(param_3,0,&uStack_14);
  if (iVar1 != 0) {
    iVar1 = strcmp(param_3,"auto");
    if (iVar1 != 0) {
      iVar1 = strcmp(param_3,"auto\n");
      in_CY = '\x01';
      if (iVar1 != 0) {
        iVar1 = strcmp(param_3,"any");
        if ((iVar1 != 0) && (iVar1 = strcmp(param_3,"any\n"), iVar1 != 0)) {
          return 0xffffffea;
        }
        uStack_14 = 0x7fffffff;
        goto LAB_c0589146;
      }
    }
    uStack_14 = 0xffffffff;
  }
LAB_c0589146:
  uVar2 = dev_pm_qos_update_user_latency_tolerance(param_1,uStack_14);
  uVar2 = uVar2 & (int)uVar2 >> 0x20;
  if (in_CY == '\0') {
    uVar2 = param_4;
  }
  return uVar2;
}
