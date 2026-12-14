// 功能：实现 xmlC14NExecute：解析输入并执行相应处理流程；调用 FUN_0007fa30、FUN_0007fa6c、FUN_00080394、FUN_0007fcb8、FUN_0007fdd8，使用字符串 "executing c14n"，根据条件分支处理，包含循环遍历。
// 名称：xmlC14NExecute
// 地址：0x81218
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

int xmlC14NExecute(int param_1,int param_2,int param_3,uint param_4,undefined4 *param_5,int param_6,
                  int param_7)

{
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;

  if (param_7 == 0 || param_1 == 0) {
    FUN_0007fa30("executing c14n");
  }
  else if (param_4 < 3) {
    if (*(int *)(param_7 + 0xc) == 0) {
      if (*(int *)(param_1 + 0x4c) == 1) {
        piVar2 = (int *)(*xmlMalloc)(0x2c);
        if (piVar2 == (int *)0x0) {
          FUN_0007fa6c("creating context");
        }
        else {
          uVar8 = 0;
          iVar7 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          iVar10 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          piVar2[7] = 0;
          piVar2[8] = iVar7;
          piVar2[9] = iVar9;
          piVar2[10] = iVar10;
          *piVar2 = param_1;
          pcVar1 = xmlMalloc;
          piVar2[3] = param_6;
          piVar2[1] = param_2;
          piVar2[2] = param_3;
          piVar2[4] = param_7;
          piVar2[5] = 0;
          piVar2[6] = 1;
          puVar3 = (undefined4 *)(*pcVar1)(0x18);
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = uVar8;
            puVar3[1] = iVar7;
            puVar3[2] = iVar9;
            puVar3[3] = iVar10;
            puVar5 = puVar3;
            if (param_4 == 1) {
              puVar5 = param_5;
            }
            puVar3[4] = uVar8;
            puVar3[5] = iVar7;
            iVar7 = *(int *)(param_1 + 0xc);
            piVar2[7] = (int)puVar3;
            piVar2[8] = param_4;
            if (param_4 == 1) {
              piVar2[9] = (int)puVar5;
            }
            if (iVar7 != 0) {
              do {
                uVar4 = FUN_00080394(piVar2,iVar7);
                iVar7 = *(int *)(iVar7 + 0x18);
                uVar6 = ~uVar4 >> 0x1f;
                if (iVar7 == 0) {
                  uVar6 = 0;
                }
              } while (uVar6 != 0);
              if ((int)uVar4 < 0) {
                FUN_0007fcb8("processing docs children list");
                FUN_0007fdd8(piVar2);
                return -1;
              }
            }
            iVar7 = xmlOutputBufferFlush(param_7);
            if (iVar7 < 0) {
              FUN_0007fcb8("flushing output buffer");
              FUN_0007fdd8(piVar2);
              return -1;
            }
            FUN_0007fdd8(piVar2);
            return iVar7;
          }
          FUN_0007fa6c("creating namespaces stack");
          piVar2[7] = 0;
          FUN_0007fc34(piVar2,param_1,0x7a0,"xmlC14NNewCtx: xmlC14NVisibleNsStackCreate failed\n");
          FUN_0007fdd8(piVar2);
        }
      }
      else {
        FUN_0007fc34(0,param_1,0x79f,"xmlC14NNewCtx: source document not in UTF8\n");
      }
      FUN_0007fc34(0,param_1,0x79e,"xmlC14NExecute: unable to create C14N context\n");
    }
    else {
      FUN_0007fc34(0,param_1,0x79f,
                   "xmlC14NExecute: output buffer encoder != NULL but C14N requires UTF8 output\n");
    }
  }
  else {
    FUN_0007fa30("invalid mode for executing c14n");
  }
  return -1;
}
