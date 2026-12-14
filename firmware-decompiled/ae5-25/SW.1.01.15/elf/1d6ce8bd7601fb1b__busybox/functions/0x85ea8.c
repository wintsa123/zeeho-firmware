// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_000859b8、FUN_000986b4、software_udf、FUN_0008564c、FUN_0008535c，操作全局量 DAT_000dafbc、LAB_00085f5e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_00085ea8
// 地址：0x85ea8
// 组件：busybox
// 反编译器：Ghidra 12.2

int FUN_00085ea8(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;

  if (param_1 == 0) {
    iVar10 = FUN_000859b8(param_2);
    return iVar10;
  }
  if (0x7fffffef - DAT_000dafbc < param_2 - 1U) {
    uVar6 = 0x10;
    if (param_2 != 0) {
      puVar3 = (undefined4 *)FUN_000986b4();
      *puVar3 = 0xc;
      return 0;
    }
  }
  else {
    uVar6 = param_2 + 0x17U & 0xfffffff0;
  }
  uVar5 = *(uint *)(param_1 + -4);
  iVar10 = param_1 + -8;
  uVar9 = uVar5 & 0xfffffffe;
  if ((int)(uVar5 << 0x1f) < 0) {
    puVar7 = (uint *)(iVar10 + uVar9);
    if (uVar5 != *(uint *)(iVar10 + uVar9)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x85f4c);
      (*pcVar1)();
    }
    if (uVar6 <= uVar9) {
      *(uint *)(param_1 + -4) = uVar9 | 1;
      *puVar7 = uVar9 | 1;
      uVar5 = uVar9;
LAB_00085f5e:
      if (uVar6 < uVar5 - 0x10) {
        uVar9 = uVar5 - uVar6 | 1;
        *(uint *)(iVar10 + uVar6) = uVar6 | 1;
        *(uint *)(iVar10 + uVar6 + 4) = uVar9;
        *(uint *)(iVar10 + uVar5) = uVar9;
        *(uint *)(param_1 + -4) = uVar6 | 1;
        FUN_0008564c();
        return param_1;
      }
      return param_1;
    }
    iVar2 = FUN_0008535c(puVar7);
    if (iVar2 == 0) {
      *(uint *)(param_1 + -4) = uVar9 | 1;
      *puVar7 = uVar9 | 1;
    }
    else {
      uVar8 = puVar7[1];
      uVar5 = (uVar8 & 0xfffffffe) + uVar9;
      *(uint *)(param_1 + -4) = uVar5 | 1;
      *(uint *)((int)puVar7 + (uVar8 & 0xfffffffe)) = uVar5 | 1;
      if (uVar6 <= uVar5) goto LAB_00085f5e;
    }
  }
  else {
    uVar5 = *(uint *)(param_1 + -8);
    if ((uVar5 & 1) != 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0x85f70);
      (*pcVar1)();
    }
    if (uVar5 + uVar6 < DAT_000dafbc) {
      iVar4 = uVar6 - 8;
      iVar2 = FUN_000859b8(iVar4);
      if (iVar2 != 0) goto LAB_00085fb6;
    }
    uVar8 = DAT_000dafbc + ((uVar5 + uVar6) - 1) & -DAT_000dafbc;
    if (uVar9 + uVar5 == uVar8) {
      return param_1;
    }
    iVar2 = FUN_00098c2c(iVar10 - uVar5,uVar9 + uVar5,uVar8,1);
    if (iVar2 != -1) {
      *(uint *)(iVar2 + uVar5 + 4) = uVar8 - uVar5;
      return iVar2 + uVar5 + 8;
    }
  }
  iVar2 = FUN_000859b8(uVar6 - 8);
  if (iVar2 == 0) {
    return 0;
  }
  iVar4 = uVar9 - 8;
LAB_00085fb6:
  FUN_0009d99a(iVar2,param_1,iVar4);
  if ((int)(*(uint *)(param_1 + -4) << 0x1f) < 0) {
    FUN_0008564c(iVar10);
    return iVar2;
  }
  iVar4 = *(int *)(param_1 + -8);
  if (iVar4 << 0x1f < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0x85fd8);
    (*pcVar1)();
  }
  FUN_00098c8e(iVar10 - iVar4,(*(uint *)(param_1 + -4) & 0xfffffffe) + iVar4);
  return iVar2;
}
