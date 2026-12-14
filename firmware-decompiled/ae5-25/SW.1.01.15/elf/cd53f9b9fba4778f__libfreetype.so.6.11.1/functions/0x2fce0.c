// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp，使用字符串 "darkening-parameters"，根据条件分支处理，读写参数对象字段。
// 名称：FUN_0002fce0
// 地址：0x2fce0
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4 FUN_0002fce0(int param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;

  iVar1 = strcmp(param_2,"darkening-parameters");
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(param_1 + 0x24);
    param_3[1] = *(undefined4 *)(param_1 + 0x28);
    param_3[2] = *(undefined4 *)(param_1 + 0x2c);
    param_3[3] = *(undefined4 *)(param_1 + 0x30);
    param_3[4] = *(undefined4 *)(param_1 + 0x34);
    param_3[5] = *(undefined4 *)(param_1 + 0x38);
    param_3[6] = *(undefined4 *)(param_1 + 0x3c);
    param_3[7] = *(undefined4 *)(param_1 + 0x40);
    return 0;
  }
  iVar1 = strcmp(param_2,"hinting-engine");
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(param_1 + 0x1c);
    return 0;
  }
  iVar1 = strcmp(param_2,"no-stem-darkening");
  if (iVar1 == 0) {
    *(undefined1 *)param_3 = *(undefined1 *)(param_1 + 0x20);
    return 0;
  }
  return 0xc;
}
