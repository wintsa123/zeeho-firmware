// 功能：实现 gyro_work_func：处理相关业务逻辑；调用 printk、qmi8658_read_gyro_xyz、input_event、d、__msecs_to_jiffies，使用字符串 "qmi8658%s "，并访问全局量 LAB_00010d4c，根据条件分支处理。
// 名称：gyro_work_func
// 地址：0x10d0c
// 组件：qmi8658.ko
// 反编译器：Ghidra 12.2

void gyro_work_func(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;

  iVar4 = 4;
  local_24 = 0;
  local_20 = 0;
  local_1c = 0;
  printk("qmi8658%s\n","gyro_work_func");
  do {
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      local_24 = *(undefined4 *)(_LANCHOR1 + 0x28);
      local_20 = *(undefined4 *)(_LANCHOR1 + 0x2c);
      local_1c = *(undefined4 *)(_LANCHOR1 + 0x30);
      printk("qmi8658%s L%d gyro_work_func read data fail\n","gyro_work_func",0x282);
      goto LAB_00010d4c;
    }
    iVar2 = qmi8658_read_gyro_xyz(&local_24);
    iVar1 = _LANCHOR1;
  } while (iVar2 != 0);
  *(undefined4 *)(_LANCHOR1 + 0x30) = local_1c;
  *(undefined4 *)(iVar1 + 0x28) = local_24;
  *(undefined4 *)(iVar1 + 0x2c) = local_20;
LAB_00010d4c:
  input_event(*(undefined4 *)(_LANCHOR1 + 0x38),3,0,local_24);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x38),3,1,local_20);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x38),3,2,local_1c);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x38),3,6);
  input_event(*(undefined4 *)(_LANCHOR1 + 0x38),0,0);
  printk("qmi8658%s L%d %s: [%d(0x%x) %d(0x%x) %d(0x%x) ]\n","gyro_work_func",0x291,"gyro_work_func"
         ,local_24,local_24,local_20,local_20,local_1c,local_1c);
  iVar4 = _LANCHOR1;
  uVar3 = __msecs_to_jiffies(*(undefined4 *)(_LANCHOR1 + 0x18));
  queue_delayed_work_on(1,system_wq,iVar4 + 0x184,uVar3);
  return;
}
