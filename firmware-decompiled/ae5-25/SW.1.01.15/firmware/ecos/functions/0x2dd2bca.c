// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_ram_02dd2b44、FUN_ram_02dd2902、FUN_ram_02dd0264，根据条件分支处理，读写参数对象字段。
// 名称：FUN_ram_02dd2bca
// 地址：0x2dd2bca
// 组件：eCos
// 反编译器：Ghidra 12.2

void FUN_ram_02dd2bca(int param_1,char *param_2)

{
  byte *pbVar1;

  pbVar1 = *(byte **)(*(int *)(param_1 + 0x2d400) + 0xa813c);
  if (*param_2 == '\0') {
    FUN_ram_02dd2b44();
    FUN_ram_02dd2902(param_1,param_2);
    return;
  }
  if (*param_2 == '\x01') {
    if ((*pbVar1 & 1) != 0) {
      FUN_ram_02dd2b44();
    }
    *(char **)(pbVar1 + 0x24) = param_2;
    *pbVar1 = *pbVar1 | 1;
  }
  if (*param_2 == '\x02') {
    if ((*pbVar1 >> 1 & 1) != 0) {
      FUN_ram_02dd2b44(param_1);
    }
    *(char **)(pbVar1 + 0x28) = param_2;
    *pbVar1 = *pbVar1 | 2;
  }
  if (*pbVar1 == 3) {
    FUN_ram_02dd0264(param_1,pbVar1);
    FUN_ram_02dd2902(param_1,*(undefined4 *)(pbVar1 + 0x20));
    pbVar1[0x20] = 0;
    pbVar1[0x21] = 0;
    pbVar1[0x22] = 0;
    pbVar1[0x23] = 0;
    pbVar1[0x24] = 0;
    pbVar1[0x25] = 0;
    pbVar1[0x26] = 0;
    pbVar1[0x27] = 0;
    pbVar1[0x28] = 0;
    pbVar1[0x29] = 0;
    pbVar1[0x2a] = 0;
    pbVar1[0x2b] = 0;
    *pbVar1 = 0;
  }
  return;
}
