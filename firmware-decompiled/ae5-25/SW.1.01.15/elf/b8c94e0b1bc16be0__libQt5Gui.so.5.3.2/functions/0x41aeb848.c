// 功能：实现 resolve：解析输入并执行相应处理流程；调用 QPalette::resolve、QPalette、detach，根据条件分支处理，包含循环遍历，返回处理结果。
// 名称：resolve
// 地址：0x41aeb848
// 组件：libQt5Gui.so.5.3.2
// 反编译器：Ghidra 12.2

/* QPalette::resolve(QPalette const&) const */

QPalette * QPalette::resolve(QPalette *param_1)

{
  int iVar1;
  QBrush *this;
  QPalette *in_r1;
  QBrush *pQVar2;
  QPalette *in_r2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  QPalette *local_28;
  QPalette *local_24;

  local_28 = param_1;
  local_24 = in_r1;
  iVar1 = operator==(in_r1,in_r2);
  if (((iVar1 == 0) || (((*(uint *)(in_r2 + 4) ^ *(uint *)(in_r1 + 4)) & 0xfffffff0) != 0)) &&
     ((*(uint *)(in_r1 + 4) & 0xfffffff0) != 0)) {
    QPalette((QPalette *)&local_28,in_r1);
    detach((QPalette *)&local_28);
    uVar3 = 0;
    do {
      uVar4 = uVar3 + 1;
      if (((int)(*(uint *)(in_r1 + 4) >> 4) >> (uVar3 & 0xff) & 1U) == 0) {
        iVar1 = uVar4 * 4;
        iVar5 = iVar1 + 0xf0;
        do {
          pQVar2 = (QBrush *)(*(int *)in_r2 + iVar1);
          this = (QBrush *)(local_28 + iVar1);
          iVar1 = iVar1 + 0x50;
          QBrush::operator=(this,pQVar2);
        } while (iVar5 != iVar1);
      }
      uVar3 = uVar4;
    } while (uVar4 != 0x14);
  }
  else {
    QPalette((QPalette *)&local_28,in_r2);
    local_24 = (QPalette *)((uint)local_24 & 0xf | *(uint *)(in_r1 + 4) & 0xfffffff0);
  }
  QPalette(param_1,(QPalette *)&local_28);
  ~QPalette((QPalette *)&local_28);
  return param_1;
}
