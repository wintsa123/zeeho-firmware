// 功能：功能未能确认；可见对 hash_table_state_required_bytes、aws_mem_calloc 的调用。
// 名称：FUN_0056630a
// 地址：0x56630a
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 * FUN_0056630a(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 local_18 [2];

  iVar1 = hash_table_state_required_bytes(param_1[5],local_18);
  if (iVar1 == 0) {
    puVar4 = (undefined4 *)aws_mem_calloc(param_1[4],1,local_18[0]);
    if (puVar4 != (undefined4 *)0x0) {
      uVar2 = param_1[1];
      uVar3 = param_1[2];
      uVar5 = param_1[3];
      *puVar4 = *param_1;
      puVar4[1] = uVar2;
      puVar4[2] = uVar3;
      puVar4[3] = uVar5;
      uVar2 = param_1[5];
      uVar3 = param_1[6];
      uVar5 = param_1[7];
      puVar4[4] = param_1[4];
      puVar4[5] = uVar2;
      puVar4[6] = uVar3;
      puVar4[7] = uVar5;
      uVar2 = param_1[9];
      uVar3 = param_1[10];
      uVar5 = param_1[0xb];
      puVar4[8] = param_1[8];
      puVar4[9] = uVar2;
      puVar4[10] = uVar3;
      puVar4[0xb] = uVar5;
    }
  }
  else {
    puVar4 = (undefined4 *)0x0;
  }
  return puVar4;
}
