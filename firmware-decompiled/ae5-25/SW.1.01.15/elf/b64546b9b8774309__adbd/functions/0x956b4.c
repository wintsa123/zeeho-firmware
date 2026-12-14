// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000279a6、FUN_0009f852、FUN_00020326、FUN_000232da、FUN_000267d8，使用字符串 "dh_ameth.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000956b4
// 地址：0x956b4
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_000956b4(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_24;
  int local_20;
  undefined4 local_1c;
  int *local_18;
  int local_14;
  int local_10;
  int *local_c;

  local_c = (int *)0x0;
  local_24 = 0;
  local_10 = 0;
  local_14 = *(int *)(param_2 + 0x14);
  local_18 = (int *)FUN_000279a6();
  iVar1 = FUN_0009f852(local_14,local_18 + 2);
  *local_18 = iVar1;
  if (*local_18 < 1) {
    FUN_00020326(5,0x6d,0x41,"dh_ameth.c",0x91);
  }
  else {
    local_c = local_18;
    local_1c = 0x10;
    local_10 = FUN_000232da(*(undefined4 *)(local_14 + 0x14),0);
    if (local_10 != 0) {
      local_20 = FUN_000267d8(local_10,&local_24);
      FUN_00026812(local_10);
      if (local_20 < 1) {
        FUN_00020326(5,0x6d,0x41,"dh_ameth.c",0xa1);
      }
      else {
        uVar2 = FUN_0002bf8a(0x1c);
        iVar1 = FUN_00075e2a(param_1,uVar2,local_1c,local_c,local_24,local_20);
        if (iVar1 != 0) {
          return 1;
        }
      }
    }
  }
  if (local_24 != 0) {
    FUN_0002a054(local_24);
  }
  if (local_c != (int *)0x0) {
    FUN_00027a16(local_c);
  }
  return 0;
}
