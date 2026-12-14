// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000355e4，使用字符串 "not authorized"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_000356fc
// 地址：0x356fc
// 组件：libsqlite3.so.0.8.6
// 反编译器：Ghidra 12.2

uint FUN_000356fc(int *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 extraout_r2;
  int iVar3;
  undefined4 in_stack_00000000;

  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0x99) != '\0') {
    return 0;
  }
  uVar2 = 0;
  if ((*(char *)((int)param_1 + 0x19a) == '\0') &&
     (uVar2 = 0, *(code **)(iVar1 + 0x128) != (code *)0x0)) {
    iVar3 = param_1[0x70];
    uVar2 = (**(code **)(iVar1 + 0x128))(*(undefined4 *)(iVar1 + 300));
    if (uVar2 == 1) {
      FUN_000355e4(param_1,"not authorized");
      param_1[3] = 0x17;
    }
    else if ((uVar2 & 0xfffffffd) != 0) {
      FUN_000355e4(param_1,"authorizer malfunction",extraout_r2,uVar2 & 0xfffffffd,in_stack_00000000
                   ,iVar3);
      uVar2 = 1;
      param_1[3] = 1;
    }
  }
  return uVar2;
}
