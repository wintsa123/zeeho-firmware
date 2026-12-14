// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0008b9e6、FUN_0002ddd4、FUN_0005f732、FUN_0008b964、FUN_0008ba2e，使用字符串 "ecp_mont.c"，并访问全局量 LAB_0009f0a6，根据条件分支处理。
// 名称：FUN_0009ef54
// 地址：0x9ef54
// 组件：adbd
// 反编译器：Ghidra 12.2

int FUN_0009ef54(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int local_14;
  int local_10;
  int local_c;

  local_c = 0;
  local_14 = 0;
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_0008b9e6(*(undefined4 *)(param_1 + 0xa0));
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  if (*(int *)(param_1 + 0xa4) != 0) {
    FUN_0002ddd4(*(undefined4 *)(param_1 + 0xa4));
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  if (param_5 == 0) {
    param_5 = FUN_0005f732();
    local_c = param_5;
    if (param_5 == 0) {
      local_14 = 0;
      goto LAB_0009f0a6;
    }
  }
  local_10 = FUN_0008b964();
  if (local_10 != 0) {
    iVar1 = FUN_0008ba2e(local_10,param_2,param_5);
    if (iVar1 == 0) {
      FUN_00020326(0x10,0xbd,3,"ecp_mont.c",0xe2);
    }
    else {
      iVar1 = FUN_0002de4a();
      if (iVar1 != 0) {
        uVar2 = FUN_0002dc4c();
        iVar3 = FUN_0008b47a(iVar1,uVar2,local_10 + 4,local_10,param_5);
        if (iVar3 != 0) {
          *(int *)(param_1 + 0xa0) = local_10;
          local_10 = 0;
          *(int *)(param_1 + 0xa4) = iVar1;
          local_14 = FUN_000a211c(param_1,param_2,param_3,param_4,param_5);
          if (local_14 == 0) {
            FUN_0008b9e6(*(undefined4 *)(param_1 + 0xa0));
            *(undefined4 *)(param_1 + 0xa0) = 0;
            FUN_0002ddd4(*(undefined4 *)(param_1 + 0xa4));
            *(undefined4 *)(param_1 + 0xa4) = 0;
          }
        }
      }
    }
  }
  if (local_c != 0) {
    FUN_0005f798(local_c);
  }
  if (local_10 != 0) {
    FUN_0008b9e6(local_10);
  }
LAB_0009f0a6:
  return local_14;
}
