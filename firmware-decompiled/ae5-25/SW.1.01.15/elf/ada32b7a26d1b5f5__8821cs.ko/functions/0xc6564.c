// 功能：实现 su_bfee_entry_init_88xx：初始化、分配或创建对象并建立所需关联；使用字符串 "[TRACE]%s <=== "，按多分支选择处理路径，读写参数对象字段，返回处理结果。
// 名称：su_bfee_entry_init_88xx
// 地址：0xc6564
// 组件：8821cs.ko
// 反编译器：Ghidra 12.2

undefined4 su_bfee_entry_init_88xx(int param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x128);
  switch(param_2) {
  case 0:
    uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,0x42c);
    (**(code **)(iVar2 + 0xd4))(param_1,0x42c,uVar1 & 0xf000 | param_3);
    (**(code **)(iVar2 + 0xd4))(param_1,0x714,param_3);
    break;
  case 1:
    uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,0x42e);
    (**(code **)(iVar2 + 0xd4))(param_1,0x42e,uVar1 & 0xf000 | param_3);
    (**(code **)(iVar2 + 0xd4))(param_1,0x716,param_3 | 0x200);
    break;
  case 2:
    uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,0x1684);
    (**(code **)(iVar2 + 0xd4))(param_1,0x1684,uVar1 & 0xfe00 | param_3 | 0x200);
    break;
  case 3:
    uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,0x1686);
    (**(code **)(iVar2 + 0xd4))(param_1,0x1686,uVar1 & 0xfe00 | param_3 | 0x200);
    break;
  case 4:
    uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,0x1688);
    (**(code **)(iVar2 + 0xd4))(param_1,0x1688,uVar1 & 0xfe00 | param_3 | 0x200);
    break;
  case 5:
    uVar1 = (**(code **)(iVar2 + 0xd0))(param_1,0x168a);
    (**(code **)(iVar2 + 0xd4))(param_1,0x168a,uVar1 & 0xfe00 | param_3 | 0x200);
    break;
  default:
    return 0x3c;
  }
  (**(code **)(*(int *)(param_1 + 300) + 0x6c))
            (*(undefined4 *)(param_1 + 0x120),0,3,"[TRACE]%s <===\n","su_bfee_entry_init_88xx");
  return 0;
}
