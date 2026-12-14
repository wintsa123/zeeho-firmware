// 功能：实现 CsrBccmdResetResHandler：清理、释放相关资源或注销对象；调用 FUN_00296974，根据条件分支处理，读写参数对象字段。
// 名称：CsrBccmdResetResHandler
// 地址：0x296a84
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrBccmdResetResHandler(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;

  iVar2 = *(int *)(param_1 + 0xc);
  puVar1 = *(undefined1 **)(param_1 + 4);
  if ((puVar1 != (undefined1 *)0x0) && (*(short *)(iVar2 + 2) == 0)) {
    *puVar1 = 0;
  }
  FUN_00296974(param_1,*(undefined2 *)(iVar2 + 2),puVar1,iVar2,param_4);
  return;
}
