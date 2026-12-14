// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00020326、FUN_0002963a、FUN_000400e2、FUN_0002a054，使用字符串 "dso_lib.c"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00096596
// 地址：0x96596
// 组件：adbd
// 反编译器：Ghidra 12.2

undefined4 FUN_00096596(int *param_1)

{
  int iVar1;
  undefined4 uVar2;

  if (param_1 == (int *)0x0) {
    FUN_00020326(0x25,0x6f,0x43,"dso_lib.c",0x89);
    uVar2 = 0;
  }
  else {
    iVar1 = FUN_0002963a(param_1 + 2,0xffffffff,0x1c,"dso_lib.c",0x8d);
    if (iVar1 < 1) {
      if ((*(int *)(*param_1 + 8) == 0) ||
         (iVar1 = (**(code **)(*param_1 + 8))(param_1), iVar1 != 0)) {
        if ((*(int *)(*param_1 + 0x24) == 0) ||
           (iVar1 = (**(code **)(*param_1 + 0x24))(param_1), iVar1 != 0)) {
          FUN_000400e2(param_1[1]);
          if (param_1[8] != 0) {
            FUN_0002a054(param_1[8]);
          }
          if (param_1[9] != 0) {
            FUN_0002a054(param_1[9]);
          }
          FUN_0002a054(param_1);
          uVar2 = 1;
        }
        else {
          FUN_00020326(0x25,0x6f,0x66,"dso_lib.c",0xa2);
          uVar2 = 0;
        }
      }
      else {
        FUN_00020326(0x25,0x6f,0x6b,"dso_lib.c",0x9c);
        uVar2 = 0;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  return uVar2;
}
