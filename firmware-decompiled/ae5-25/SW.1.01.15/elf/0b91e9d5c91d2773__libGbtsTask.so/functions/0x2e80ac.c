// 功能：实现 CsrBtHoghAddConnInst：设置、写入或发送数据；调用 CsrBtHoghFindConnByAddr、CsrBtHoghFindConnById、CsrCmnListElementAddLast、tbdaddr_copy、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：CsrBtHoghAddConnInst
// 地址：0x2e80ac
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBtHoghAddConnInst(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  char cVar5;

  iVar1 = __stack_chk_guard;
  iVar2 = CsrBtHoghFindConnByAddr();
  if ((iVar2 == 0) && (*(uint *)(param_1 + 0xc) < 8)) {
    cVar4 = *(char *)(param_1 + 0x1c);
    cVar5 = cVar4 + '\x01';
    do {
      if (cVar5 != '\0') {
        iVar3 = CsrBtHoghFindConnById(param_1,cVar5);
        if (iVar3 == 0) {
          *(char *)(param_1 + 0x1c) = cVar5;
          iVar2 = CsrCmnListElementAddLast(param_1 + 4,0xa8);
          *(char *)(iVar2 + 0xc) = cVar5;
          tbdaddr_copy(iVar2 + 0x10,param_2);
          *(int *)(iVar2 + 0xa4) = param_1;
          break;
        }
        cVar4 = *(char *)(param_1 + 0x1c);
      }
      cVar5 = cVar5 + '\x01';
    } while (cVar4 != cVar5);
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(iVar2);
  }
  return;
}
