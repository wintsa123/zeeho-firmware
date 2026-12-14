// 功能：实现 CsrBtAvrcpCtLibGfiMpGet：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvrcpCtLibGfiMpGet
// 地址：0x173a60
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtLibGfiMpGet
               (ushort *param_1,int param_2,int param_3,undefined2 *param_4,undefined1 *param_5,
               uint *param_6,undefined1 *param_7,int param_8,undefined2 *param_9,ushort *param_10,
               int *param_11)

{
  int iVar1;
  undefined4 uVar2;
  ushort uVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  uint *puVar7;

  iVar1 = __stack_chk_guard;
  if ((int)(*param_1 + 0x1e) < param_2) {
    iVar6 = (uint)*param_1 + param_3;
    puVar7 = (uint *)(param_8 + -4);
    iVar4 = iVar6;
    do {
      puVar7 = puVar7 + 1;
      *puVar7 = (uint)*(byte *)(iVar4 + 0xc) << 0x10 | (uint)*(byte *)(iVar4 + 0xd) << 8 |
                (uint)*(byte *)(iVar4 + 0xe) | (uint)*(byte *)(iVar4 + 0xb) << 0x18;
      iVar4 = iVar4 + 4;
    } while (puVar7 != (uint *)(param_8 + 0xc));
    *param_4 = CONCAT11(*(undefined1 *)(iVar6 + 3),*(undefined1 *)(iVar6 + 4));
    *param_5 = *(undefined1 *)((uint)*param_1 + param_3 + 5);
    iVar4 = (uint)*param_1 + param_3;
    *param_6 = (uint)*(byte *)(iVar4 + 7) << 0x10 | (uint)*(byte *)(iVar4 + 8) << 8 |
               (uint)*(byte *)(iVar4 + 9) | (uint)*(byte *)(iVar4 + 6) << 0x18;
    *param_7 = *(undefined1 *)(iVar4 + 10);
    *param_9 = CONCAT11(*(undefined1 *)((uint)*param_1 + param_3 + 0x1b),
                        *(undefined1 *)((uint)*param_1 + param_3 + 0x1c));
    uVar3 = CONCAT11(*(undefined1 *)((uint)*param_1 + param_3 + 0x1d),
                     *(undefined1 *)((uint)*param_1 + param_3 + 0x1e));
    *param_10 = uVar3;
    uVar5 = *param_1;
    iVar4 = uVar5 + 0x1f + (uint)uVar3;
    *param_11 = param_3 + uVar5 + 0x1f;
    if (param_2 < iVar4) {
      uVar3 = ((short)param_2 + -0x1f) - uVar5;
    }
    uVar2 = 1;
    if (param_2 < iVar4) {
      *param_10 = uVar3;
      uVar5 = *param_1;
    }
    *param_1 = uVar3 + uVar5 + 0x1f;
  }
  else {
    uVar2 = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
