// 功能：实现 su_bfer_entry_init_87xx：初始化、分配或创建对象并建立所需关联；使用字符串 "[TRACE]%s <=== "，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：su_bfer_entry_init_87xx
// 地址：0xc2488
// 组件：8733bs.ko
// 反编译器：Ghidra 12.2

undefined4 su_bfer_entry_init_87xx(int param_1,char *param_2)

{
  undefined2 uVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0x104);
  uVar1 = *(undefined2 *)(param_2 + 0xc);
  if (*param_2 == '\0') {
    (**(code **)(iVar2 + 0xdc))(param_1,0x6e4,*(undefined4 *)(param_2 + 8));
    (**(code **)(iVar2 + 0xd4))(param_1,0x6e8,uVar1);
    (**(code **)(iVar2 + 0xd4))(param_1,0x6ea,*(undefined2 *)(param_2 + 2));
    (**(code **)(iVar2 + 0xd4))(param_1,0x6f4,*(undefined2 *)(param_2 + 4));
  }
  else {
    if (*param_2 != '\x01') {
      return 0x3c;
    }
    (**(code **)(iVar2 + 0xdc))(param_1,0x6ec);
    (**(code **)(iVar2 + 0xd4))(param_1,0x6f0,uVar1);
    (**(code **)(iVar2 + 0xd4))(param_1,0x6f2,*(undefined2 *)(param_2 + 2));
    (**(code **)(iVar2 + 0xd4))(param_1,0x6f6,*(undefined2 *)(param_2 + 4));
  }
  (**(code **)(*(int *)(param_1 + 0x108) + 0x6c))
            (*(undefined4 *)(param_1 + 0xfc),0,3,"[TRACE]%s <===\n","su_bfer_entry_init_87xx");
  return 0;
}
