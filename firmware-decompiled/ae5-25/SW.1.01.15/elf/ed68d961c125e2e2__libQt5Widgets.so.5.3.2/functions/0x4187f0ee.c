// 功能：实现 geometry：处理相关业务逻辑；调用 QWidgetItem::geometry、FUN_418739be，根据条件分支处理，返回处理结果。
// 名称：geometry
// 地址：0x4187f0ee
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

/* QWidgetItem::geometry() const */

void QWidgetItem::geometry(void)

{
  char cVar1;
  char cVar2;
  char cVar3;
  int *in_r0;
  int iVar4;
  int in_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;

  iVar4 = FUN_418739be(*(undefined4 *)(in_r1 + 8),0x5c);
  iVar6 = *(int *)(in_r1 + 8);
  if (iVar4 == 0) {
    iVar5 = *(int *)(iVar6 + 4);
    iVar6 = *(int *)(iVar6 + 0x14);
    cVar1 = *(char *)(iVar5 + 0x8d);
    iVar4 = *(int *)(iVar6 + 0x14);
    iVar8 = *(int *)(iVar6 + 0x18);
    iVar7 = *(int *)(iVar6 + 0x1c);
    cVar2 = *(char *)(iVar5 + 0x8e);
    cVar3 = *(char *)(iVar5 + 0x8f);
    *in_r0 = *(int *)(iVar6 + 0x10) - (int)*(char *)(iVar5 + 0x8c);
    in_r0[1] = iVar4 - cVar1;
    in_r0[2] = cVar2 + iVar8;
    in_r0[3] = iVar7 + cVar3;
  }
  else {
    iVar5 = *(int *)(iVar6 + 0x14);
    iVar4 = *(int *)(iVar5 + 0x14);
    iVar6 = *(int *)(iVar5 + 0x18);
    iVar7 = *(int *)(iVar5 + 0x1c);
    *in_r0 = *(int *)(iVar5 + 0x10);
    in_r0[1] = iVar4;
    in_r0[2] = iVar6;
    in_r0[3] = iVar7;
  }
  return;
}
