// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000973fc、FUN_00080d04、FUN_00097786、FUN_0009ea74，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_00061478
// 地址：0x61478
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00061478(char *param_1,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  undefined1 auStack_28 [16];
  char *local_18;

  pcVar2 = param_2;
  if (*param_2 == '\0') {
    pcVar2 = param_1;
  }
  FUN_000973fc(auStack_28,pcVar2);
  local_18 = param_2;
  uVar1 = FUN_00080d04(2,2,0);
  FUN_00097786(uVar1,0x89f2,auStack_28,0xb2d3b);
  FUN_0009ea74(uVar1);
  return 0;
}
