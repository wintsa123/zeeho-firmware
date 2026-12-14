// 功能：实现 FT_Get_PFR_Metrics：查询、读取或获取所需数据；调用 FUN_0001eec0，根据条件分支处理，读写参数对象字段。
// 名称：FT_Get_PFR_Metrics
// 地址：0x1ef00
// 组件：libfreetype.so.6.11.1
// 反编译器：Ghidra 12.2

undefined4
FT_Get_PFR_Metrics(int param_1,uint *param_2,uint *param_3,undefined4 *param_4,undefined4 *param_5)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;

  if (param_1 == 0) {
    return 6;
  }
  puVar1 = (undefined4 *)FUN_0001eec0();
  if (puVar1 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001ef2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (*(code *)*puVar1)(param_1,param_2,param_3,param_4);
    return uVar2;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (uint)*(ushort *)(param_1 + 0x44);
  }
  if (param_3 != (uint *)0x0) {
    *param_3 = (uint)*(ushort *)(param_1 + 0x44);
  }
  iVar3 = *(int *)(param_1 + 0x58);
  if (iVar3 == 0) {
    uVar4 = 0x10000;
    uVar2 = 0x10000;
  }
  else {
    uVar2 = *(undefined4 *)(iVar3 + 0x10);
    uVar4 = *(undefined4 *)(iVar3 + 0x14);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = uVar2;
  }
  if (param_5 != (undefined4 *)0x0) {
    *param_5 = uVar4;
  }
  return 2;
}
