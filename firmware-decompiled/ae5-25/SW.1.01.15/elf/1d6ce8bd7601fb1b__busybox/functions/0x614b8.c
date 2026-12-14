// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000973fc、FUN_00080d04、FUN_00097786、FUN_0009ea74，操作全局量 LAB_000b2d48_1，根据条件分支处理，返回处理结果。
// 名称：FUN_000614b8
// 地址：0x614b8
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_000614b8(int param_1,char *param_2,char *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_30 [16];
  char *local_20;

  if ((param_1 == 0x89f3) && (*param_3 != '\0')) {
    param_2 = param_3;
  }
  FUN_000973fc(auStack_30,param_2);
  local_20 = param_3;
  uVar1 = FUN_00080d04(2,2,0);
  if (param_1 == 0x89f3) {
    puVar3 = &LAB_000b2d48_1;
    uVar2 = 0x89f3;
  }
  else {
    puVar3 = (undefined1 *)0xb2d57;
    uVar2 = 0x89f1;
  }
  FUN_00097786(uVar1,uVar2,auStack_30,puVar3);
  FUN_0009ea74(uVar1);
  return 0;
}
