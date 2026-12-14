// 功能：实现 CsrBtObexGetBodyOffset：查询、读取或获取所需数据；调用 CsrBtObexBodyHeaderIndex、__stack_chk_fail，根据条件分支处理，读写参数对象字段。
// 名称：CsrBtObexGetBodyOffset
// 地址：0x1594a0
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtObexGetBodyOffset
               (undefined4 param_1,int param_2,undefined1 *param_3,undefined2 *param_4,
               short *param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  ushort local_26;
  int local_24;

  local_24 = __stack_chk_guard;
  *param_4 = 0;
  *param_5 = 0;
  *param_3 = 0;
  iVar2 = CsrBtObexBodyHeaderIndex(param_1,param_2,&local_26);
  uVar3 = 0;
  if (iVar2 != 0) {
    puVar1 = (undefined1 *)(param_2 + iVar2);
    if (3 < local_26) {
      iVar2 = iVar2 + 3;
    }
    *param_3 = *puVar1;
    if (local_26 < 4) {
      uVar3 = 1;
    }
    else {
      *param_4 = (short)iVar2;
      uVar3 = 1;
      *param_5 = local_26 - 3;
    }
  }
  if (local_24 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar3);
  }
  return;
}
