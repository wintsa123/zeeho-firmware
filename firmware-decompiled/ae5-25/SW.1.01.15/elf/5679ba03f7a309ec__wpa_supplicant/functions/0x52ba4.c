// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000204c8、FUN_00020f7a、FUN_00052790、FUN_000208cc、FUN_00052962，使用字符串 "P2P: SD Request for all Bonjour services"，根据条件分支处理，包含循环遍历。
// 名称：FUN_00052ba4
// 地址：0x52ba4
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_00052ba4(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;

  FUN_000204c8(2,"P2P: SD Request for all Bonjour services");
  piVar4 = *(int **)(*param_1 + 0x80);
  if (piVar4 == (int *)(*param_1 + 0x80)) {
    FUN_000204c8(2,"P2P: Bonjour protocol not available");
    return;
  }
  while( true ) {
    if (piVar4 == (int *)(*param_1 + 0x80)) {
      return;
    }
    uVar3 = *(int *)(piVar4[2] + 4) + *(int *)(piVar4[3] + 4) + 5;
    if ((uint)(*param_2 - param_2[1]) < uVar3) break;
    puVar1 = (undefined1 *)FUN_00020f7a(param_2,2,*param_2 - param_2[1],uVar3,param_4);
    FUN_00052790(param_2,1);
    FUN_00052790(param_2,param_3);
    FUN_00052790(param_2,0);
    FUN_000208cc(2,"P2P: Matching Bonjour service",*(undefined4 *)(piVar4[3] + 8),
                 *(undefined4 *)(piVar4[3] + 4));
    FUN_00052962(param_2,*(undefined4 *)(piVar4[2] + 8),*(undefined4 *)(piVar4[2] + 4));
    FUN_00052962(param_2,*(undefined4 *)(piVar4[3] + 8),*(undefined4 *)(piVar4[3] + 4));
    iVar2 = FUN_00020f7a(param_2,0);
    iVar2 = (iVar2 - (int)puVar1) + -2;
    *puVar1 = (char)iVar2;
    puVar1[1] = (char)((uint)iVar2 >> 8);
    piVar4 = (int *)*piVar4;
  }
  return;
}
