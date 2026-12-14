// 功能：sysfs 的 powersave_bias 写接口：解析 0-1000 的偏置值写入 dbs_data 并遍历相关 CPU 重置频率请求计数。
// 名称：store_powersave_bias
// 地址：0xc05f3368
// 组件：Linux
// 反编译器：Ghidra 12.2

undefined4 store_powersave_bias(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  uint *puVar3;
  uint uStack_14;

  puVar3 = *(uint **)(param_1 + 0x3c);
  iVar1 = sscanf(param_2,"%u",&uStack_14);
  if (iVar1 == 1) {
    if (1000 < uStack_14) {
      uStack_14 = 1000;
    }
    *puVar3 = uStack_14;
    for (piVar2 = *(int **)(param_1 + 0x24); (int *)(param_1 + 0x24) != piVar2;
        piVar2 = (int *)*piVar2) {
      *(undefined4 *)(*(int *)(piVar2[-0x11] + 0x44) + 0x58) = 0;
    }
  }
  else {
    param_3 = 0xffffffea;
  }
  return param_3;
}
