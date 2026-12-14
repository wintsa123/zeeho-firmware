// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0004d724，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：FUN_0004d83c
// 地址：0x4d83c
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0004d83c(undefined4 *param_1,char *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  char *local_1c [2];

  pcVar2 = (char *)*param_1;
  local_1c[0] = pcVar2;
  uVar1 = FUN_0004d724(local_1c,param_2,10);
  if (pcVar2 == local_1c[0]) {
    return 0;
  }
  if ((local_1c[0] < param_2) && (*local_1c[0] == '#')) {
    pcVar2 = local_1c[0] + 1;
    local_1c[0] = pcVar2;
    uVar1 = FUN_0004d724(local_1c,param_2,uVar1);
    if (pcVar2 == local_1c[0]) {
      return 0;
    }
  }
  *param_1 = local_1c[0];
  return uVar1;
}
