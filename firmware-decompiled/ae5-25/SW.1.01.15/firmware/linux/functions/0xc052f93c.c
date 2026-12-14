// 功能：初始化 kobject：设置 ktype、kref=1、entry 链表并检查参数
// 名称：kobject_init
// 地址：0xc052f93c
// 组件：Linux
// 反编译器：Ghidra 12.2

void kobject_init(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char *pcVar1;
  int iVar2;

  if (param_1 == 0) {
    pcVar1 = "invalid kobject pointer!";
  }
  else {
    if (param_2 != 0) {
      iVar2 = (uint)*(byte *)(param_1 + 0x20) << 0x1f;
      if (iVar2 < 0) {
        printk(&DAT_c0761764,param_1,param_3,iVar2,param_4);
        dump_stack();
      }
      *(int *)(param_1 + 0x14) = param_2;
      *(undefined4 *)(param_1 + 0x1c) = 1;
      *(int *)(param_1 + 4) = param_1 + 4;
      *(byte *)(param_1 + 0x20) = *(byte *)(param_1 + 0x20) & 0xf0 | 1;
      *(int *)(param_1 + 8) = param_1 + 4;
      return;
    }
    pcVar1 = "must have a ktype to be initialized properly!\n";
  }
  printk(&DAT_c07617b8,param_1,pcVar1);
  dump_stack();
  return;
}
