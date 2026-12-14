// 功能：实现 inflateSync：执行同步、等待或加解锁操作；调用 FUN_000148dc、inflateReset，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：inflateSync
// 地址：0x159a2
// 组件：libz.so.1.2.8
// 反编译器：Ghidra 12.2

undefined4 inflateSync(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int extraout_r3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 local_1c;
  undefined4 uStack_18;

  if ((param_1 == (int *)0x0) || (piVar4 = (int *)param_1[7], piVar4 == (int *)0x0)) {
    uVar1 = 0xfffffffe;
  }
  else if ((param_1[1] == 0) && ((uint)piVar4[0xf] < 8)) {
    uVar1 = 0xfffffffb;
  }
  else {
    iVar3 = *piVar4;
    piVar7 = param_1;
    local_1c = param_2;
    uStack_18 = param_3;
    if (iVar3 != 0x1f) {
      *piVar4 = 0x1f;
      piVar4[0xe] = piVar4[0xe] << (piVar4[0xf] & 7U);
      iVar3 = 0;
      piVar4[0xf] = piVar4[0xf] & 0xfffffff8;
      while (7 < (uint)piVar4[0xf]) {
        uVar2 = piVar4[0xe];
        piVar4[0xf] = piVar4[0xf] - 8;
        *(char *)((int)&local_1c + iVar3) = (char)uVar2;
        iVar3 = iVar3 + 1;
        piVar4[0xe] = uVar2 >> 8;
      }
      piVar4[0x1a] = 0;
      FUN_000148dc(piVar4 + 0x1a);
      iVar3 = extraout_r3;
    }
    iVar3 = FUN_000148dc(piVar4 + 0x1a,*param_1,param_1[1],iVar3,piVar7);
    iVar5 = param_1[2];
    param_1[1] = param_1[1] - iVar3;
    param_1[2] = iVar5 + iVar3;
    *param_1 = *param_1 + iVar3;
    if (piVar4[0x1a] == 4) {
      iVar6 = param_1[5];
      inflateReset(param_1);
      uVar1 = 0;
      param_1[2] = iVar5 + iVar3;
      param_1[5] = iVar6;
      *piVar4 = 0xb;
    }
    else {
      uVar1 = 0xfffffffd;
    }
  }
  return uVar1;
}
