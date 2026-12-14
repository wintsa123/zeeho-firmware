// 功能：内部函数：作为内部辅助例程执行数据处理；操作全局量 DAT_41bf9eac、DAT_41bf9ca4，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_41b671ae
// 地址：0x41b671ae
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_41b671ae(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  code *pcVar7;
  undefined1 auStack_2028 [8196];

  iVar6 = *(int *)(param_1 + 0x10) * 0x1c;
  iVar2 = *(int *)(param_1 + 0x20);
  pcVar3 = *(code **)(&DAT_41bf9eac + *(int *)(&DAT_41bf9ca4 + iVar6) * 4);
  iVar4 = *(int *)(param_1 + 0x28);
  for (; param_5 != 0; param_5 = param_5 - iVar5) {
    iVar5 = param_5;
    if (0x7ff < param_5) {
      iVar5 = 0x800;
    }
    pcVar7 = *(code **)(&DAT_41bf9cb0 + iVar6);
    if (pcVar7 == (code *)0x0) {
      pcVar7 = *(code **)(&DAT_41bf9cac + iVar6);
    }
    uVar1 = (*pcVar7)(auStack_2028,param_4,iVar5,&DAT_41bf9c98 + iVar6,0);
    param_4 = param_4 + iVar5 * 4;
    (*pcVar3)(iVar2 * param_3 + iVar4,uVar1,param_2,iVar5);
    param_2 = param_2 + iVar5;
  }
  return;
}
