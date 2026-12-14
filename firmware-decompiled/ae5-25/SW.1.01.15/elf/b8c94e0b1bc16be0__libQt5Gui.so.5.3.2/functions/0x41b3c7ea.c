// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_41ad6a76、FUN_41b3c7de、QTextCursor::QTextCursor、QTextFormat::QTextFormat，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b3c7ea
// 地址：0x41b3c7ea
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

int * FUN_41b3c7ea(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  QTextCursor *pQVar5;
  QTextCursor *this;

  iVar1 = FUN_41ad6a76(*param_2);
  iVar2 = *param_2;
  if (iVar1 == 0) {
    if (*(char *)(iVar2 + 0xb) < '\0') {
      iVar1 = FUN_41b3c7de(*(uint *)(iVar2 + 8) & 0x7fffffff,0);
      *param_1 = iVar1;
      *(byte *)(iVar1 + 0xb) = *(byte *)(iVar1 + 0xb) | 0x80;
    }
    else {
      iVar1 = FUN_41b3c7de(*(undefined4 *)(iVar2 + 4),0);
      *param_1 = iVar1;
    }
    iVar1 = *param_1;
    if ((*(uint *)(iVar1 + 8) & 0x7fffffff) != 0) {
      iVar4 = *param_2;
      iVar2 = *(int *)(iVar4 + 0xc);
      iVar3 = *(int *)(iVar4 + 4);
      this = (QTextCursor *)(iVar1 + *(int *)(iVar1 + 0xc));
      for (pQVar5 = (QTextCursor *)(iVar4 + iVar2);
          pQVar5 != (QTextCursor *)(iVar4 + iVar3 * 0xc + iVar2); pQVar5 = pQVar5 + 0xc) {
        QTextCursor::QTextCursor(this,pQVar5);
        QTextFormat::QTextFormat((QTextFormat *)(this + 4),(QTextFormat *)(pQVar5 + 4));
        this = this + 0xc;
      }
      *(undefined4 *)(*param_1 + 4) = *(undefined4 *)(*param_2 + 4);
    }
  }
  else {
    *param_1 = iVar2;
  }
  return param_1;
}
