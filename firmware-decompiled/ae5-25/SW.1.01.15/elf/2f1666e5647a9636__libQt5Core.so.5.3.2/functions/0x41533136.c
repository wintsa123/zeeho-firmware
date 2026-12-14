// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_415303c0、FUN_41530580、FUN_4152f810，操作全局量 DAT_41650384、LAB_41533158，根据条件分支处理，返回处理结果。
// 名称：FUN_41533136
// 地址：0x41533136
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41533136(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;

  if (*param_1 != 0) {
    return *param_1;
  }
  if (param_2 < 0xf) {
    uVar2 = (uint)(byte)(&DAT_41650384)[param_2] << 3 | 0x4686;
  }
  else {
    if (-1 < param_2 << 0x17) goto LAB_41533158;
    iVar1 = FUN_415303c0(param_1,0,0xe,param_2,0,param_2);
    if (iVar1 != 0) {
      if (*param_1 != 0) {
        return *param_1;
      }
      goto LAB_41533158;
    }
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    iVar1 = FUN_41530580(param_1,0,0xd,param_2,0,0);
    if (iVar1 != 0) goto LAB_4153319c;
    uVar2 = 0x46a6;
  }
  iVar1 = FUN_4152f810(param_1,uVar2);
  if (iVar1 != 0) {
LAB_4153319c:
    return *param_1;
  }
LAB_41533158:
  iVar1 = FUN_4152f810(param_1,0x47f0);
  return iVar1;
}
