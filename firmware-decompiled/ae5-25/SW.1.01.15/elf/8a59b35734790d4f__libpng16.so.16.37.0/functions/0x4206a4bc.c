// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 LAB_4206a520_1，根据条件分支处理，读写参数对象字段，使用常量 0x404、0x298、0x284。
// 名称：FUN_4206a4bc
// 地址：0x4206a4bc
// 组件：libpng16.so.16.37.0
// 反编译器：Ghidra 12.2

void FUN_4206a4bc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;

  *(undefined1 **)(param_1 + 0x404) = &LAB_4206a520_1;
  if (param_2 == 3) {
    iVar3 = 0x298;
    iVar1 = 0x284;
    iVar2 = 0x274;
  }
  else {
    if (param_2 != 4) {
      return;
    }
    iVar3 = 0x28c;
    iVar1 = 0x268;
    iVar2 = 0x288;
  }
  *(undefined4 *)(param_1 + 0x400) = *(undefined4 *)((int)&__DT_PLTGOT + iVar3);
  *(undefined4 *)(param_1 + 0x408) = *(undefined4 *)((int)&__DT_PLTGOT + iVar1);
  *(undefined4 *)(param_1 + 0x40c) = *(undefined4 *)((int)&__DT_PLTGOT + iVar2);
  return;
}
