// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 QCss::Selector::pseudoElement、QString::compare、FUN_4186e0ca、QCss::Selector::pseudoClass、FUN_418b6468，操作全局量 LAB_418aa220，根据条件分支处理，包含循环遍历。
// 名称：FUN_418aa170
// 地址：0x418aa170
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_418aa170(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,uint param_5,
            uint param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  undefined8 local_38;

  iVar4 = 0;
  *param_1 = &QArrayData::shared_null;
  do {
    iVar1 = *param_2;
    if (*(int *)(iVar1 + 4) <= iVar4) {
      return param_1;
    }
    iVar3 = *(int *)(iVar1 + iVar4 * 0xc + *(int *)(iVar1 + 0xc));
    iVar2 = *(int *)(iVar3 + 0xc);
    QCss::Selector::pseudoElement();
    iVar1 = QString::compare(param_3,&local_38,0);
    FUN_4186e0ca(&local_38);
    if (iVar1 == 0) {
      local_38 = 0;
      lVar5 = QCss::Selector::pseudoClass((ulonglong *)(iVar3 + iVar2));
      if ((param_6 == 0xffff && param_5 == 0xffffffff) || (lVar5 == 0x100)) {
LAB_418aa220:
        FUN_418b6468(param_1,*param_2 + iVar4 * 0xc + *(int *)(*param_2 + 0xc) + 4);
      }
      else if (lVar5 == CONCAT44(param_6 & (uint)((ulonglong)lVar5 >> 0x20),param_5 & (uint)lVar5))
      {
        if ((param_6 & local_38._4_4_) == 0 && (param_5 & (uint)local_38) == 0) goto LAB_418aa220;
      }
    }
    iVar4 = iVar4 + 1;
  } while( true );
}
