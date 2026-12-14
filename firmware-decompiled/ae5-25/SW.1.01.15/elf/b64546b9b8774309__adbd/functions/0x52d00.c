// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00052c42、FUN_000295ac、FUN_000404fc、FUN_00029df8、FUN_0003fc74，使用字符串 "ex_data.c"，并访问全局量 DAT_000e4d08，根据条件分支处理。
// 名称：FUN_00052d00
// 地址：0x52d00
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 * FUN_00052d00(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_1c [3];
  undefined4 *local_10;
  undefined4 *local_c;

  if ((DAT_000e4d08 == 0) && (iVar1 = FUN_00052c42(), iVar1 == 0)) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_1c[0] = param_1;
    FUN_000295ac(9,2,"ex_data.c",0x130);
    local_c = (undefined4 *)FUN_000404fc(DAT_000e4d08,local_1c);
    if ((local_c == (undefined4 *)0x0) &&
       (local_10 = (undefined4 *)FUN_00029df8(0xc,"ex_data.c",0x134), local_10 != (undefined4 *)0x0)
       ) {
      *local_10 = param_1;
      local_10[2] = 0;
      uVar2 = FUN_0003fc74();
      local_10[1] = uVar2;
      if (local_10[1] == 0) {
        FUN_0002a054(local_10);
      }
      else {
        FUN_0004039e(DAT_000e4d08,local_10);
        local_c = local_10;
      }
    }
    FUN_000295ac(10,2,"ex_data.c",0x145);
    if (local_c == (undefined4 *)0x0) {
      FUN_00020326(0xf,0x69,0x41,"ex_data.c",0x147);
    }
  }
  return local_c;
}
