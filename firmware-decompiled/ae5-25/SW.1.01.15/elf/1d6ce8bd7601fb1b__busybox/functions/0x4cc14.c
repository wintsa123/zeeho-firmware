// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b864、FUN_00097514、FUN_00094da8、FUN_000974c8、FUN_00090798，使用字符串 "BUG in varexp2"，根据条件分支处理，返回处理结果。
// 名称：FUN_0004cc14
// 地址：0x4cc14
// 组件：busybox
// 反编译器：Ghidra 12.2

int * FUN_0004cc14(undefined4 param_1,uint param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 local_18;
  uint local_14;

  local_18 = param_1;
  local_14 = param_2;
  iVar1 = FUN_0008b864(param_1,3);
  if ((iVar1 == 0) && (iVar1 = FUN_0008b864(param_1,0x5c), iVar1 == 0)) {
    piVar2 = (int *)FUN_00097514(param_1);
  }
  else {
    local_14 = 0;
    local_18 = param_1;
    piVar2 = (int *)FUN_00094da8(&local_18,param_2 | 0x80);
    if ((*piVar2 == 0) || (piVar2[1] != 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_000974c8("BUG in varexp2");
    }
    FUN_00090798();
    if (param_3 != 0) {
      FUN_000952ae(piVar2);
    }
  }
  return piVar2;
}
