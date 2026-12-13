// 功能：功能未能确认；I²C 总线的注册路径（i2c_register_adapter），调用 warn_slowpath_null、mutex_lock、idr_remove。
// 名称：i2c_register_adapter
// 地址：0xc05ece4c
// 组件：Linux
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int i2c_register_adapter(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;

  if (DAT_c084ab14 == '\0') {
    iVar1 = -0xb;
    warn_slowpath_null("drivers/i2c/i2c-core.c",0x710,param_3,0,param_4);
LAB_c05ed056:
    mutex_lock(&DAT_c082bd24);
    idr_remove(&DAT_c084ab1c,*(undefined4 *)(param_1 + 0x170));
    mutex_unlock(&DAT_c082bd24);
    return iVar1;
  }
  if (*(char *)(param_1 + 0x174) == '\0') {
    iVar1 = -0x16;
    warn_slowpath_fmt("drivers/i2c/i2c-core.c",0x716,"i2c adapter has no name");
    goto LAB_c05ed056;
  }
  if (*(int *)(param_1 + 8) == 0) {
    iVar1 = -0x16;
    printk(&DAT_c077b9dc,param_1 + 0x174);
    goto LAB_c05ed056;
  }
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined **)(param_1 + 0x10) = &DAT_c06f3440;
  }
  __rt_mutex_init(param_1 + 0x14,0);
  __rt_mutex_init(param_1 + 0x20,0);
  __mutex_init(param_1 + 0x1b0,"&adap->userspace_clients_lock",0xc084ab34);
  *(int *)(param_1 + 0x1bc) = param_1 + 0x1bc;
  *(int *)(param_1 + 0x1c0) = param_1 + 0x1bc;
  if (*(int *)(param_1 + 0x2c) == 0) {
    *(undefined4 *)(param_1 + 0x2c) = 100;
  }
  iVar4 = param_1 + 0x38;
  dev_set_name(iVar4,"i2c-%d",*(undefined4 *)(param_1 + 0x170));
  *(undefined **)(param_1 + 0x68) = &DAT_c082bd0c;
  *(undefined **)(param_1 + 0x78) = &DAT_c082bd30;
  iVar1 = device_register(iVar4);
  if (iVar1 != 0) {
    printk(&DAT_c077ba34,param_1 + 0x174,iVar1);
    goto LAB_c05ed056;
  }
  pm_runtime_no_callbacks(iVar4);
  *(byte *)(param_1 + 0xd1) = *(byte *)(param_1 + 0xd1) | 1;
  pm_runtime_enable(iVar4);
  iVar1 = class_compat_create_link(_DAT_c084ab18,iVar4,*(undefined4 *)(param_1 + 0x38));
  if (iVar1 != 0) {
    dev_warn(iVar4,"Failed to create compatibility class link\n");
  }
  piVar3 = *(int **)(param_1 + 0x1c4);
  if (piVar3 == (int *)0x0) goto LAB_c05ecf2e;
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    pcVar2 = "no recover_bus() found";
  }
  else if (iVar1 == -0x3fa1422f) {
    if ((uint)piVar3[6] < 0x200) {
      iVar1 = -0x3fa144b3;
      piVar3[1] = -0x3fa144c7;
      if (0x1ff < (uint)piVar3[7]) {
        iVar1 = 0;
      }
      piVar3[3] = iVar1;
      piVar3[2] = -0x3fa144df;
      goto LAB_c05ecf2e;
    }
    pcVar2 = "invalid SCL gpio";
  }
  else {
    if ((iVar1 != -0x3fa14963) || ((piVar3[2] != 0 && (piVar3[1] != 0)))) goto LAB_c05ecf2e;
    pcVar2 = "no {get|set}_scl() found";
  }
  dev_err(iVar4,"Not using recovery: %s\n",pcVar2);
  *(undefined4 *)(param_1 + 0x1c4) = 0;
LAB_c05ecf2e:
  if (*(int *)(param_1 + 0x170) < _DAT_c084ab10) {
    down_read(&DAT_c082bce0);
    puVar5 = DAT_c082bcec;
    if ((undefined4 **)DAT_c082bcec != &DAT_c082bcec) {
      do {
        if ((puVar5[2] == *(int *)(param_1 + 0x170)) &&
           (iVar1 = i2c_new_device(param_1,puVar5 + 3), iVar1 == 0)) {
          dev_err(iVar4,"Can\'t create device at 0x%02x\n",*(undefined2 *)((int)puVar5 + 0x22));
        }
        puVar5 = (undefined4 *)*puVar5;
      } while ((undefined4 **)puVar5 != &DAT_c082bcec);
    }
    up_read(&DAT_c082bce0);
  }
  mutex_lock(&DAT_c082bd24);
  bus_for_each_drv(&DAT_c082bd30,0,param_1,0xc05ed345);
  mutex_unlock(&DAT_c082bd24);
  return 0;
}
