// 功能：内部函数：作为内部辅助例程执行数据处理；调用 fclose，操作全局量 LAB_00071964，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000718e0
// 地址：0x718e0
// 组件：gocsdk
// 反编译器：Ghidra 12.2

undefined4
FUN_000718e0(int param_1,int param_2,undefined1 param_3,undefined1 param_4,undefined1 param_5)

{
  int *piVar1;
  undefined4 uVar2;

  piVar1 = *(int **)(param_1 + 8);
  (**(code **)(*piVar1 + 8))(piVar1);
  if (param_2 == 0) {
LAB_00071964:
    uVar2 = 0xffffffff;
  }
  else {
    if (*(FILE **)(param_1 + 0xc) != (FILE *)0x0) {
      if (*(char *)(param_1 + 0x10) == '\0') goto LAB_00071964;
      fclose(*(FILE **)(param_1 + 0xc));
    }
    *(int *)(param_1 + 0xc) = param_2;
    uVar2 = 0;
    *(undefined1 *)(param_1 + 0x10) = param_3;
    *(undefined1 *)(param_1 + 0x13) = param_4;
    *(undefined1 *)(param_1 + 0x12) = param_5;
    *(undefined1 *)(param_1 + 0x11) = 1;
  }
  (**(code **)(*piVar1 + 0xc))(piVar1);
  return uVar2;
}
