// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_0009d8f8、FUN_000986b4，根据条件分支处理。
// 名称：FUN_00091cd8
// 地址：0x91cd8
// 组件：busybox
// 反编译器：Ghidra 12.2

void FUN_00091cd8(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined8 uVar2;
  char *local_c;

  local_c = param_2;
  uVar2 = FUN_0009d8f8(param_1,&local_c,param_3,param_4,param_1);
  *(undefined8 *)param_2 = uVar2;
  if (*local_c != '\0') {
    puVar1 = (undefined4 *)FUN_000986b4();
    *puVar1 = 0x22;
    param_2[0] = '\0';
    param_2[1] = '\0';
    param_2[2] = '\0';
    param_2[3] = '\0';
    param_2[4] = '\0';
    param_2[5] = '\0';
    param_2[6] = '\0';
    param_2[7] = '\0';
  }
  return;
}
