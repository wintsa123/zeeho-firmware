// 功能：带 syndrome 的写页回调：写入主区数据，按 oob 布局计算并填充 ECC 字节，再调用芯片 write_page 完成编程。
// 名称：nand_write_page_syndrome
// 地址：0xc05ad6b8
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 nand_write_page_syndrome(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  iVar5 = *(int *)(param_2 + 0x500);
  iVar3 = *(int *)(param_2 + 0x504);
  iVar4 = *(int *)(param_2 + 0x508);
  iVar1 = *(int *)(param_2 + 0x4f0);
  iVar2 = 0;
  if (iVar5 != 0) {
    do {
      (**(code **)(param_2 + 0x524))(param_1,1);
      (**(code **)(param_2 + 0x24c))(param_1,param_3,iVar3);
      iVar2 = iVar1;
      if (*(int *)(param_2 + 0x514) != 0) {
        (**(code **)(param_2 + 0x24c))(param_1,iVar1);
        iVar2 = iVar1 + *(int *)(param_2 + 0x514);
      }
      (**(code **)(param_2 + 0x528))(param_1,param_3,iVar2);
      iVar1 = iVar2 + iVar4;
      (**(code **)(param_2 + 0x24c))(param_1,iVar2,iVar4);
      param_3 = param_3 + iVar3;
      if (*(int *)(param_2 + 0x518) != 0) {
        (**(code **)(param_2 + 0x24c))(param_1,iVar1);
        iVar1 = iVar1 + *(int *)(param_2 + 0x518);
      }
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    iVar2 = iVar1 - *(int *)(param_2 + 0x4f0);
  }
  if (*(int *)(param_1 + 0x1c) != iVar2) {
    (**(code **)(param_2 + 0x24c))(param_1,iVar1);
  }
  return 0;
}
