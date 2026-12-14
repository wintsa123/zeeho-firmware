// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段，使用常量 0xffffffff，返回处理结果。
// 名称：FUN_00073d68
// 地址：0x73d68
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 FUN_00073d68(int *param_1,int *param_2,int *param_3)

{
  undefined4 uVar1;
  int iVar2;

  if (param_1 == (int *)0x0) {
    return 0xffffffff;
  }
  if ((*param_1 == 5) || (*param_1 == 6)) {
    iVar2 = param_1[8];
    *param_2 = param_1[7];
    if (iVar2 < 1) {
      uVar1 = 0;
      *param_3 = 0;
    }
    else {
      uVar1 = 0;
      *param_3 = iVar2;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
