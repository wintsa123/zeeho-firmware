// 功能：实现 free_attribute_list：清理、释放相关资源或注销对象；调用 CsrPmemFree、__stack_chk_fail，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：free_attribute_list
// 地址：0x256b24
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void free_attribute_list(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ushort uVar4;

  iVar1 = __stack_chk_guard;
  if (*(short *)(sdscb + 0x44) != 0) {
    uVar4 = 0;
    iVar2 = *(int *)(sdscb + 0x40);
    do {
      iVar3 = *(int *)(iVar2 + 8);
      CsrPmemFree(iVar2);
      uVar4 = uVar4 + 1;
      iVar2 = iVar3;
    } while (uVar4 < *(ushort *)(sdscb + 0x44));
    *(undefined2 *)(sdscb + 0x44) = 0;
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}
