// 功能：实现 CsrBtHfGetNumberOfRecordsInUse：查询、读取或获取所需数据；调用 __stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHfGetNumberOfRecordsInUse
// 地址：0x17b9ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHfGetNumberOfRecordsInUse(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;

  iVar1 = __stack_chk_guard;
  iVar3 = 0;
  *param_2 = '\0';
  *param_3 = '\0';
  uVar5 = (uint)*(byte *)(param_1 + 0x42);
  uVar6 = (uint)*(byte *)(param_1 + 0x43);
  cVar2 = '\0';
  if (uVar5 + uVar6 != 0) {
    iVar4 = 0;
    cVar2 = '\0';
    do {
      if (*(char *)(*(int *)(param_1 + 0x20) + iVar3 + 4) != '\0') {
        cVar2 = cVar2 + '\x01';
        if (iVar4 < (int)uVar5) {
          *param_2 = *param_2 + '\x01';
        }
        else {
          *param_3 = *param_3 + '\x01';
        }
        uVar5 = (uint)*(byte *)(param_1 + 0x42);
        uVar6 = (uint)*(byte *)(param_1 + 0x43);
      }
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 0xe8;
    } while (iVar4 < (int)(uVar5 + uVar6));
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar2);
  }
  return;
}
