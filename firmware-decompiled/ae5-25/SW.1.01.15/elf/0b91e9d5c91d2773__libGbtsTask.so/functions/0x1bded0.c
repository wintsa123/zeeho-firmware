// 功能：实现 CsrBtResamplingInit：初始化、分配或创建对象并建立所需关联；调用 CsrPmemAlloc、CircBufferInit、__aeabi_idiv、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtResamplingInit
// 地址：0x1bded0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtResamplingInit(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                        byte param_5,int param_6,int param_7)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  char cVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  undefined1 local_4c;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrPmemAlloc(0xc);
  cVar6 = '\0';
  uVar9 = 0;
  while( true ) {
    *(char *)(iVar2 + 8) = cVar6 + '\x01';
    puVar4 = (undefined4 *)CsrPmemAlloc(0x34);
    *(undefined4 **)(iVar2 + uVar9 * 4) = puVar4;
    puVar4[6] = 0x4000;
    *puVar4 = param_1;
    local_4c = (undefined1)param_2;
    *(undefined2 *)(puVar4 + 7) = 0;
    *(undefined2 *)((int)puVar4 + 0x1e) = 0;
    *(undefined1 *)(puVar4 + 1) = local_4c;
    iVar7 = *(int *)(iVar2 + uVar9 * 4);
    *(undefined4 *)(iVar7 + 8) = param_3;
    *(undefined4 *)(iVar7 + 0xc) = param_4;
    *(byte *)(iVar7 + 0x10) = param_5;
    iVar7 = *(int *)(iVar2 + uVar9 * 4);
    *(int *)(iVar7 + 0x14) = param_6;
    if (param_7 == 0) {
      if (param_6 < *(int *)(iVar7 + 8)) {
        iVar10 = *(int *)(iVar7 + 8) << 3;
      }
      else {
        iVar10 = param_6 << 3;
      }
    }
    else {
      iVar10 = param_7;
    }
    uVar3 = CircBufferInit(1,param_6,iVar10);
    *(undefined4 *)(iVar7 + 0x28) = uVar3;
    piVar8 = *(int **)(iVar2 + uVar9 * 4);
    iVar7 = *piVar8;
    iVar10 = piVar8[3];
    piVar8[8] = 0x4000;
    if (iVar7 < iVar10) {
      iVar7 = __aeabi_idiv(iVar7 << 0xe,iVar10);
      piVar8[9] = iVar7;
      piVar8[0xc] = (int)ResamplingUp;
    }
    else {
      iVar5 = __aeabi_idiv(iVar7 << 0xe,iVar10);
      piVar8[9] = iVar5;
      if (iVar10 < iVar7) {
        piVar8[0xc] = (int)ResamplingDown;
      }
      else {
        piVar8[0xc] = (int)ResamplingNo;
      }
    }
    uVar9 = uVar9 + 1 & 0xff;
    if ((param_2 & param_5) < uVar9) break;
    cVar6 = *(char *)(iVar2 + 8);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
