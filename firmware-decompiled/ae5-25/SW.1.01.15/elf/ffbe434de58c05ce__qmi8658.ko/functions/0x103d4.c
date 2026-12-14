// 功能：实现 qmi8658_enable_sensors：初始化、分配或创建对象并建立所需关联；调用 qmi8658_read_reg、printk、qmi8658_write_reg，使用字符串 "qmi8658%s L%d qmi8658_enable_sensors type=%d …"，并访问全局量 LAB_00010472，根据条件分支处理。
// 名称：qmi8658_enable_sensors
// 地址：0x103d4
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void qmi8658_enable_sensors(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  byte local_11;

  local_11 = 0;
  qmi8658_read_reg(8,&local_11,1);
  uVar2 = (uint)local_11;
  iVar1 = param_2;
  printk("qmi8658%s L%d qmi8658_enable_sensors type=%d enableFlags=%d,ctrl7_reg=0x%x\n",
         "qmi8658_enable_sensors",0x14b,param_1,param_2,uVar2);
  if (param_1 << 0x1f < 0) {
    if (param_2 == 0) {
      local_11 = local_11 & 0xfe;
      if (-1 < param_1 << 0x1e) {
        printk("qmi8658%s L%d write enable ctrl7_reg=0x%x, delay=300ms\n","qmi8658_enable_sensors",
               0x15b,local_11,iVar1,uVar2);
        qmi8658_write_reg(8,local_11);
        return;
      }
LAB_00010472:
      local_11 = local_11 & 0xfd;
      printk("qmi8658%s L%d write enable ctrl7_reg=0x%x, delay=300ms\n","qmi8658_enable_sensors",
             0x15b,local_11,iVar1,uVar2);
      qmi8658_write_reg(8,local_11);
      return;
    }
    local_11 = local_11 | 1;
    if (-1 < param_1 << 0x1e) {
      printk("qmi8658%s L%d write enable ctrl7_reg=0x%x, delay=300ms\n","qmi8658_enable_sensors",
             0x15b,local_11,iVar1,uVar2);
      qmi8658_write_reg(8,local_11);
      goto LAB_0001044a;
    }
  }
  else {
    if (-1 < param_1 << 0x1e) {
      printk("qmi8658%s L%d write enable ctrl7_reg=0x%x, delay=300ms\n","qmi8658_enable_sensors",
             0x15b,local_11,iVar1,uVar2);
      qmi8658_write_reg(8,local_11);
      if (param_2 == 0) {
        return;
      }
      goto LAB_0001044a;
    }
    if (param_2 == 0) goto LAB_00010472;
  }
  local_11 = local_11 | 2;
  printk("qmi8658%s L%d write enable ctrl7_reg=0x%x, delay=300ms\n","qmi8658_enable_sensors",0x15b,
         local_11,iVar1,uVar2);
  qmi8658_write_reg(8,local_11);
LAB_0001044a:
  iVar1 = 300;
  do {
    (*_mutex_lock)(0xccccb60);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}
