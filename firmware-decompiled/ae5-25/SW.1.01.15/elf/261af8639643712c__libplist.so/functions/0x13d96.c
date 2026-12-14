// 功能：实现 hash_table_insert：设置、写入或发送数据；调用 malloc，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：hash_table_insert
// 地址：0x13d96
// 组件：libplist.so
// 反编译器：Ghidra 12.2

void hash_table_insert(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;

  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = (**(code **)(param_1 + 0x4004))(param_2);
    uVar1 = uVar1 & 0xfff;
    for (puVar4 = *(undefined4 **)(param_1 + uVar1 * 4); puVar4 != (undefined4 *)0x0;
        puVar4 = (undefined4 *)puVar4[2]) {
      iVar3 = (**(code **)(param_1 + 0x4008))(*puVar4,param_2);
      if (iVar3 != 0) {
        puVar4[1] = param_3;
        return;
      }
    }
    piVar2 = malloc(0xc);
    iVar3 = *(int *)(param_1 + uVar1 * 4);
    *(int **)(param_1 + uVar1 * 4) = piVar2;
    piVar2[2] = iVar3;
    iVar3 = *(int *)(param_1 + 0x4000);
    *piVar2 = param_2;
    piVar2[1] = param_3;
    *(int *)(param_1 + 0x4000) = iVar3 + 1;
  }
  return;
}
