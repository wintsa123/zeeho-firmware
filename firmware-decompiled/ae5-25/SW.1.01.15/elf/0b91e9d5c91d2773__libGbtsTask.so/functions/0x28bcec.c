// 功能：实现 CsrBtMblkReadHead8s：查询、读取或获取所需数据；调用 CsrPmemAlloc、CsrMblkReadHead、CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历。
// 名称：CsrBtMblkReadHead8s
// 地址：0x28bcec
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtMblkReadHead8s(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar6;
  undefined1 *puVar5;
  undefined4 uVar7;
  undefined4 uStack_c;
  undefined4 local_8;
  undefined4 uStack_4;

  iVar1 = __stack_chk_guard;
  local_8 = param_3;
  uStack_4 = param_4;
  puVar2 = (undefined1 *)CsrPmemAlloc(param_2);
  uVar3 = CsrMblkReadHead(param_1,puVar2,param_2 & 0xffff);
  if (uVar3 == param_2) {
    if (puVar2 != puVar2 + uVar3) {
      puVar4 = &uStack_c;
      puVar6 = puVar2;
      do {
        puVar5 = puVar6 + 1;
        puVar4 = puVar4 + 1;
        *(undefined1 *)*puVar4 = *puVar6;
        puVar6 = puVar5;
      } while (puVar5 != puVar2 + uVar3);
    }
    uVar7 = 1;
  }
  else {
    uVar7 = 0;
  }
  CsrPmemFree(puVar2);
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}
