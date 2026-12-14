// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000279a6、FUN_00020326、FUN_0006ad94、FUN_000232da、FUN_000267d8，使用字符串 "dsa_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00094528
// 地址：0x94528
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00094528(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_18;
  undefined4 local_14;
  int *local_10;
  int local_c;

  local_10 = (int *)0x0;
  local_c = 0;
  local_18 = 0;
  local_10 = (int *)FUN_000279a6();
  if (local_10 == (int *)0x0) {
    FUN_00020326(10,0x74,0x41,"dsa_ameth.c",0x13a);
  }
  else {
    iVar1 = FUN_0006ad94(*(undefined4 *)(param_2 + 0x14),local_10 + 2);
    *local_10 = iVar1;
    if (*local_10 < 1) {
      FUN_00020326(10,0x74,0x41,"dsa_ameth.c",0x141);
    }
    else {
      local_10[1] = 0x10;
      local_c = FUN_000232da(*(undefined4 *)(*(int *)(param_2 + 0x14) + 0x1c),0);
      if (local_c == 0) {
        FUN_00020326(10,0x74,0x6d,"dsa_ameth.c",0x14b);
      }
      else {
        local_14 = FUN_000267d8(local_c,&local_18);
        FUN_00026812(local_c);
        uVar2 = FUN_0002bf8a(0x74);
        iVar1 = FUN_0007b8cc(param_1,uVar2,0,0x10,local_10,local_18,local_14);
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
  }
  if (local_18 != 0) {
    FUN_0002a054(local_18);
  }
  if (local_10 != (int *)0x0) {
    FUN_00027a16(local_10);
  }
  if (local_c != 0) {
    FUN_00026812(local_c);
  }
  return 0;
}
