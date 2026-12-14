// 功能：实现 CsrBtAvrcpCtSBPFolderNamesGet：查询、读取或获取所需数据；调用 CsrPmemAlloc、memcpy、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtAvrcpCtSBPFolderNamesGet
// 地址：0x172388
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtAvrcpCtSBPFolderNamesGet(int *param_1,undefined1 *param_2,int param_3)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint __n;
  uint uVar6;
  uint uVar7;

  iVar3 = __stack_chk_guard;
  if (param_3 == 0) {
    uVar6 = 1;
    puVar5 = (undefined1 *)CsrPmemAlloc();
    *param_1 = (int)puVar5;
    *puVar5 = 0x2f;
    iVar4 = 0;
  }
  else {
    iVar4 = 0;
    uVar6 = 1;
    puVar5 = param_2;
    do {
      uVar2 = *puVar5;
      iVar4 = iVar4 + 1;
      puVar1 = puVar5 + 1;
      puVar5 = puVar5 + CONCAT11(uVar2,*puVar1) + 2;
      uVar6 = uVar6 + CONCAT11(uVar2,*puVar1) + 1 & 0xffff;
    } while (iVar4 != param_3);
    uVar7 = 1;
    puVar5 = (undefined1 *)CsrPmemAlloc(uVar6);
    iVar4 = 0;
    *param_1 = (int)puVar5;
    *puVar5 = 0x2f;
    do {
      puVar5 = param_2 + 2;
      iVar4 = iVar4 + 1;
      __n = (uint)CONCAT11(*param_2,param_2[1]);
      param_2 = puVar5 + __n;
      memcpy((void *)(*param_1 + uVar7),puVar5,__n);
      uVar7 = __n + uVar7 & 0xffff;
      *(undefined1 *)(*param_1 + uVar7) = 0x2f;
      uVar7 = uVar7 + 1 & 0xffff;
    } while (iVar4 != param_3);
    iVar4 = uVar6 - 1;
  }
  *(undefined1 *)(*param_1 + iVar4) = 0;
  if (iVar3 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar6);
  }
  return;
}
