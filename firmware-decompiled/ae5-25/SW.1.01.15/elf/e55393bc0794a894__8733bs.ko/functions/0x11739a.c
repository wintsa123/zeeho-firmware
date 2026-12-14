// 功能：内部函数：作为内部辅助例程处理内存与字符串操作相关逻辑；调用 printk、dl_rsvd_page_87xx，使用字符串 "[ERR]fw bin malloc!! "，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0011739a
// 地址：0x11739a
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

int FUN_0011739a(int param_1,undefined2 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;

  if ((*(int *)(param_1 + 0x1bc) == 1) && ((param_4 + 0x28U & 0x1ff) == 0)) {
    iVar1 = (**(code **)(*(int *)(param_1 + 0x108) + 0x4c))
                      (*(undefined4 *)(param_1 + 0xfc),param_4 + 1);
    if (iVar1 == 0) {
      printk("[ERR]fw bin malloc!!\n");
      iVar2 = 4;
    }
    else {
      (**(code **)(*(int *)(param_1 + 0x108) + 0x50))
                (*(undefined4 *)(param_1 + 0xfc),iVar1,param_3,param_4);
      iVar2 = dl_rsvd_page_87xx(param_1,param_2,iVar1,param_4 + 1);
      if (iVar2 != 0) {
        printk("[ERR]dl rsvd page - dum!!\n");
      }
      (**(code **)(*(int *)(param_1 + 0x108) + 0x48))
                (*(undefined4 *)(param_1 + 0xfc),iVar1,param_4 + 1);
    }
  }
  else {
    iVar2 = dl_rsvd_page_87xx(param_1,param_2,param_3,param_4);
    if (iVar2 != 0) {
      printk("[ERR]dl rsvd page!!\n");
    }
  }
  return iVar2;
}
