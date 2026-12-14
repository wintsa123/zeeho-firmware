// 功能：内部函数：设置、写入或发送数据；调用 xmlStrEqual、FUN_000adce0，操作全局量 LAB_000add90，根据条件分支处理，包含循环遍历。
// 名称：FUN_000add6c
// 地址：0xadd6c
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

void FUN_000add6c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;

  if (0 < *(int *)(param_1 + 0x30)) {
    iVar6 = 0;
    iVar7 = iVar6;
    iVar8 = iVar6;
    do {
      iVar1 = *(int *)(param_1 + 0x38);
      piVar5 = (int *)(iVar1 + iVar7);
      if (iVar8 < 5) {
        iVar2 = *piVar5;
        if (iVar6 == 0) {
          iVar9 = piVar5[2];
        }
        else {
          iVar9 = piVar5[2];
          iVar4 = 0;
          while( true ) {
            iVar3 = iVar1 + iVar4 * 0x18;
            if ((*(int *)(iVar1 + iVar4 * 0x18) == iVar2) && (*(int *)(iVar3 + 8) == iVar9)) {
              iVar1 = xmlStrEqual(piVar5[4],*(undefined4 *)(iVar3 + 0x10));
              if (iVar1 == 0) {
                iVar2 = *piVar5;
                iVar9 = piVar5[2];
              }
              else {
                iVar1 = xmlStrEqual(piVar5[5],*(undefined4 *)(iVar3 + 0x14));
                if (iVar1 != 0) goto LAB_000add90;
                iVar2 = *piVar5;
                iVar9 = piVar5[2];
              }
            }
            if (iVar4 + 1 == iVar6) break;
            iVar4 = iVar4 + 1;
            iVar1 = *(int *)(param_1 + 0x38);
          }
        }
        if (-1 < *(int *)(param_1 + 0x1c) << 0x1c) {
          FUN_000adce0(param_1,iVar2,iVar9,piVar5[3],piVar5[4],piVar5[5]);
        }
        iVar8 = iVar8 + 1;
      }
LAB_000add90:
      if (piVar5[1] << 0x1f < 0) {
        if (piVar5[4] != 0) {
          (*xmlFree)();
        }
        piVar5[4] = 0;
        if (piVar5[5] != 0) {
          (*xmlFree)();
        }
        piVar5[5] = 0;
        piVar5[1] = 0;
      }
      iVar6 = iVar6 + 1;
      iVar7 = iVar7 + 0x18;
    } while (iVar6 < *(int *)(param_1 + 0x30));
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  return;
}
