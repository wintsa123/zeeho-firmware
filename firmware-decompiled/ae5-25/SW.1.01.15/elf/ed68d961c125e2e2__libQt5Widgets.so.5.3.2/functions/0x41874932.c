// 功能：内部函数：作为内部辅助例程处理Qt 对象与事件相关逻辑；调用 FUN_41874924、QMapDataBase::createNode，操作全局量 LAB_41874960，根据条件分支处理，包含循环遍历。
// 名称：FUN_41874932
// 地址：0x41874932
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

int FUN_41874932(int *param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;

  FUN_41874924();
  if (*(int *)(*param_1 + 0xc) != 0) {
    iVar1 = 0;
    iVar3 = *(int *)(*param_1 + 0xc);
    do {
      if (*(uint *)(iVar3 + 0xc) < *param_2) {
        iVar4 = *(int *)(iVar3 + 8);
      }
      else {
        iVar4 = *(int *)(iVar3 + 4);
        iVar1 = iVar3;
      }
      iVar3 = iVar4;
    } while (iVar4 != 0);
    if ((iVar1 != 0) && (*(uint *)(iVar1 + 0xc) <= *param_2)) goto LAB_41874960;
  }
  FUN_41874924(param_1);
  iVar2 = *param_1;
  iVar1 = 0;
  iVar3 = iVar2 + 8;
  iVar4 = *(int *)(iVar2 + 0xc);
  while (iVar4 != 0) {
    if (*(uint *)(iVar4 + 0xc) < *param_2) {
      iVar5 = *(int *)(iVar4 + 8);
    }
    else {
      iVar5 = *(int *)(iVar4 + 4);
      iVar1 = iVar4;
    }
    iVar3 = iVar4;
    iVar4 = iVar5;
  }
  if ((iVar1 == 0) || (*param_2 < *(uint *)(iVar1 + 0xc))) {
    iVar1 = QMapDataBase::createNode(iVar2,0x14,(QMapNodeBase *)0x4,SUB41(iVar3,0));
    *(uint *)(iVar1 + 0xc) = *param_2;
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
  else {
    *(undefined4 *)(iVar1 + 0x10) = 0;
  }
LAB_41874960:
  return iVar1 + 0x10;
}
