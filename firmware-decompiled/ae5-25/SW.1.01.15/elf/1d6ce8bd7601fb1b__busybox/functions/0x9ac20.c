// 功能：内部函数：作为内部辅助例程执行数据处理；调用 thunk_FUN_00099dca、FUN_00099d8e、FUN_00099d9c、FUN_00099ed2、FUN_0009abe6，操作全局量 LAB_0009ac50、LAB_0009ad2a，按多分支选择处理路径，包含循环遍历。
// 名称：FUN_0009ac20
// 地址：0x9ac20
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_0009ac20(undefined4 param_1,int param_2,undefined4 param_3,uint param_4,int *param_5,
                int param_6,int *param_7,int *param_8)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  undefined8 uVar9;

  iVar5 = *(int *)(param_2 + 0xc);
  thunk_FUN_00099dca(param_2,param_3);
  iVar8 = 0;
  iVar2 = thunk_FUN_00099dca(param_2,0);
  bVar1 = true;
LAB_0009ac50:
  if (iVar2 == 0) {
    while (iVar5 < *(int *)(param_2 + 0xc)) {
      uVar9 = FUN_00099d8e(param_2);
      iVar2 = (int)((ulonglong)uVar9 >> 0x20);
      if ((int)uVar9 == 0) {
        puVar3 = (undefined4 *)FUN_00099d9c(param_2);
        iVar2 = 0;
        switch(*puVar3) {
        case 0:
          piVar7 = (int *)puVar3[1];
          iVar4 = *piVar7;
          iVar6 = piVar7[2];
          if ((iVar4 < 0) && (iVar4 != -4)) {
            if (iVar4 == -3) {
              if ((param_4 & 1) == 0) {
                if (((param_4 & 2) != 0) && (bVar1)) {
                  *(undefined4 *)(param_6 + piVar7[1] * 4) = 1;
                  bVar1 = false;
                }
              }
              else {
                iVar4 = -1;
                iVar6 = -1;
              }
            }
          }
          else {
            iVar8 = iVar8 + 1;
            iVar6 = iVar6 + *param_5;
          }
          iVar4 = FUN_00099ed2(param_1,iVar4);
          *param_7 = iVar4;
          if (iVar4 == 0) {
            iVar2 = 0xc;
          }
          else {
            iVar4 = *(int *)(iVar4 + 4);
            *(int *)(iVar4 + 0xc) = piVar7[3];
            *(int *)(iVar4 + 0x10) = piVar7[4];
          }
          if (*param_8 < iVar6) {
            *param_8 = iVar6;
          }
          goto switchD_0009ac94_default;
        case 1:
          puVar3 = (undefined4 *)puVar3[1];
          iVar2 = FUN_0009abe6(param_1,*puVar3,puVar3[1]);
          *param_7 = iVar2;
          if (iVar2 != 0) {
            param_7 = *(int **)(iVar2 + 4);
            *param_7 = 0;
            param_7[1] = 0;
LAB_0009ad2a:
            iVar2 = thunk_FUN_00099dca(param_2,puVar3[1]);
            if ((((iVar2 == 0) && (iVar2 = thunk_FUN_00099dca(param_2,0), iVar2 == 0)) &&
                (iVar2 = thunk_FUN_00099dca(param_2,param_7 + 1), iVar2 == 0)) &&
               ((iVar2 = thunk_FUN_00099dca(param_2,1), iVar2 == 0 &&
                (iVar2 = thunk_FUN_00099dca(param_2,*puVar3), iVar2 == 0)))) {
              iVar2 = thunk_FUN_00099dca(param_2,0);
            }
            goto switchD_0009ac94_default;
          }
          break;
        case 2:
          puVar3 = (undefined4 *)puVar3[1];
          iVar2 = thunk_FUN_00099dca(param_2,*puVar3);
          if ((iVar2 != 0) || (iVar2 = thunk_FUN_00099dca(param_2,0), iVar2 != 0))
          goto switchD_0009ac94_default;
          iVar4 = FUN_00099e90(param_1,*puVar3,puVar3[1],puVar3[2],*(byte *)(puVar3 + 3) & 1);
          *param_7 = iVar4;
          if (iVar4 != 0) {
            param_7 = *(int **)(iVar4 + 4);
            goto switchD_0009ac94_default;
          }
          break;
        case 3:
          puVar3 = (undefined4 *)puVar3[1];
          iVar2 = FUN_0009abaa(param_1,*puVar3,puVar3[1]);
          *param_7 = iVar2;
          if (iVar2 != 0) {
            param_7 = *(int **)(iVar2 + 4);
            goto LAB_0009ad2a;
          }
          break;
        default:
          goto switchD_0009ac94_default;
        }
        iVar2 = 0xc;
        goto switchD_0009ac94_default;
      }
      if ((int)uVar9 == 1) goto code_r0x0009ac7a;
    }
  }
  *param_5 = *param_5 + iVar8;
  return iVar2;
code_r0x0009ac7a:
  iVar2 = 0;
  param_7 = (int *)FUN_00099d9c(param_2);
switchD_0009ac94_default:
  goto LAB_0009ac50;
}
