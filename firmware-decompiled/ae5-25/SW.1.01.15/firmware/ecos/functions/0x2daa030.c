// 功能：内部函数：作为内部辅助例程执行数据处理；根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02daa030
// 地址：0x2daa030
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02daa030(char *param_1,char *param_2)

{
  undefined4 uVar1;

  *param_1 = '\x01';
  param_1[1] = '\0';
  param_1[0xe] = '\0';
  if (*param_2 != '\0') {
    *param_1 = *param_2;
    *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
    *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
    *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_2 + 0x60);
    *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_2 + 100);
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    uVar1 = *(undefined4 *)(param_2 + 8);
    param_1[0xc] = param_2[0xc];
    *(undefined4 *)(param_1 + 8) = uVar1;
  }
  return;
}
