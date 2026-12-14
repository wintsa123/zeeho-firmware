// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000834e8、FUN_0008b934、FUN_0008bf34、FUN_0008b8ec、FUN_0008603c，操作全局量 LAB_000c5d0c、LAB_000c5d0e_1，根据条件分支处理，包含循环遍历。
// 名称：FUN_00083558
// 地址：0x83558
// 组件：busybox
// 反编译器：Ghidra 12.2

undefined4 FUN_00083558(int param_1,int *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piStack_14;

  piStack_14 = param_2;
  puVar2 = (undefined4 *)FUN_000834e8();
  *puVar2 = 9;
  iVar3 = FUN_0008b934(param_1);
  *(undefined1 *)(iVar3 + param_1 + -1) = 0;
  iVar3 = FUN_0008bf34(param_1,&LAB_000c5d0c,&piStack_14);
  *param_2 = iVar3;
  if ((iVar3 != 0) && (iVar3 = FUN_0008bf34(0,&LAB_000c5d0c,&piStack_14), iVar3 != 0)) {
    iVar4 = FUN_0008b8ec(iVar3,&LAB_000c5d0e_1);
    if (iVar4 == 0) {
      iVar3 = 3;
    }
    else {
      iVar4 = FUN_0008b8ec(iVar3,&LAB_000c5d1c);
      if (iVar4 == 0) {
        iVar3 = 2;
      }
      else {
        iVar4 = FUN_0008b8ec(iVar3,&LAB_000c5d24_1);
        if (iVar4 == 0) {
          iVar3 = 1;
        }
        else {
          iVar3 = FUN_0008b8ec(iVar3,&LAB_000c5d2e);
          if (iVar3 != 0) {
            return 0xffffffff;
          }
          iVar3 = 4;
        }
      }
    }
    param_2[1] = iVar3;
    iVar3 = FUN_0008bf34(0,&LAB_000c5d0c,&piStack_14);
    if (iVar3 != 0) {
      pcVar5 = (char *)(iVar3 + -1);
      param_2[2] = 0;
      do {
        while( true ) {
          pcVar5 = pcVar5 + 1;
          cVar1 = *pcVar5;
          if (cVar1 == '\0') {
            iVar3 = FUN_0008bf34(0,&LAB_000c5d0c,&piStack_14);
            param_2[3] = iVar3;
            if (iVar3 == 0) {
              return 0xffffffff;
            }
            iVar3 = FUN_0008bf34(0,&LAB_000c5d0c,&piStack_14);
            param_2[4] = iVar3;
            if (iVar3 == 0) {
              return 0xffffffff;
            }
            iVar3 = FUN_0008bf34(0,&LAB_000c5d0c,&piStack_14);
            param_2[5] = iVar3;
            if (iVar3 == 0) {
              return 0xffffffff;
            }
            iVar3 = FUN_0008bf34(0,&LAB_000c5d0c,&piStack_14);
            if (iVar3 == 0) {
              return 0xffffffff;
            }
            iVar4 = FUN_0008b8ec(iVar3,&LAB_000a7d80_1);
            if (iVar4 == 0) {
              param_2[6] = 0;
              param_2[7] = 0;
              return 0;
            }
            if (param_2[7] != 0) {
              FUN_0008603c();
            }
            iVar4 = FUN_000859b8(4);
            param_2[7] = iVar4;
            param_2[6] = 0;
            do {
              iVar4 = FUN_00097f0c(iVar3,0x2c);
              iVar8 = param_2[6];
              iVar6 = param_2[7];
              param_2[6] = iVar8 + 1;
              *(int *)(iVar6 + iVar8 * 4) = iVar3;
              iVar3 = FUN_00085ea8(iVar6,iVar8 * 4 + 8);
              param_2[7] = iVar3;
              iVar3 = iVar4;
            } while (iVar4 != 0);
            return 0;
          }
          if (cVar1 != 'b') break;
          uVar7 = param_2[2] | 2;
LAB_0008364a:
          param_2[2] = uVar7;
        }
        if (cVar1 == 'v') {
          uVar7 = param_2[2] | 1;
          goto LAB_0008364a;
        }
      } while (cVar1 == '-');
    }
  }
  return 0xffffffff;
}
