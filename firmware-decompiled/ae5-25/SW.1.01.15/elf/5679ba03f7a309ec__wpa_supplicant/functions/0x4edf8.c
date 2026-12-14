// 功能：内部函数：作为内部辅助例程执行数据处理；调用 strcmp、FUN_00020b58、FUN_00048ae4、FUN_000257a0、FUN_000204c8，使用字符串 "P2P-CROSS-CONNECT-ENABLE %s %s"，并访问全局量 LAB_0004ee30，根据条件分支处理。
// 名称：FUN_0004edf8
// 地址：0x4edf8
// 组件：wpa_supplicant
// 反编译器：Ghidra 12.2

void FUN_0004edf8(int *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;

  piVar4 = param_1;
  if ((((param_1[0x29d] == 0) && (param_1[0x3d] != 0)) && (*(int *)(param_1[0x3d] + 0x230) == 0)) &&
     (param_1[0x2f6] == 0)) {
    piVar3 = (int *)*param_1;
    if (piVar3[0x25] == 0) goto LAB_0004ee30;
    for (iVar1 = *piVar3; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x18)) {
      if (*(int *)(iVar1 + 0xbdc) != 0) {
        piVar3 = (int *)(iVar1 + 0xbe4);
        iVar2 = strcmp((char *)(param_1 + 0x14),(char *)piVar3);
        if (((iVar2 == 0) && (*(int *)(iVar1 + 0xa74) != 0)) && (*(int *)(iVar1 + 0xbe0) == 0)) {
          *(undefined4 *)(iVar1 + 0xbe0) = 1;
          FUN_00020b58(*(undefined4 *)(iVar1 + 0x14),3,"P2P-CROSS-CONNECT-ENABLE %s %s",iVar1 + 0x50
                       ,piVar3);
          piVar4 = piVar3;
        }
      }
    }
  }
  else {
    FUN_00048ae4(param_1);
  }
  piVar3 = (int *)0x0;
  if (param_1[0x29d] != 0) {
    return;
  }
LAB_0004ee30:
  iVar1 = FUN_000257a0(&LAB_0004b1a0_1,param_1,0,piVar3,piVar4,param_2,param_3);
  if (iVar1 < 1) {
    return;
  }
  FUN_000204c8(2,"P2P: Cancelled P2P group idle timeout");
  return;
}
