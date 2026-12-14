// 功能：实现 next：处理相关业务逻辑；调用 QXmlInputSource::next，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：next
// 地址：0x227ae
// 组件：libQt5Xml.so.5.3.2
// 反编译器：Ghidra 12.2

/* QXmlInputSource::next() */

uint __thiscall QXmlInputSource::next(QXmlInputSource *this)

{
  uint uVar1;
  int iVar2;
  int iVar3;

  iVar3 = *(int *)(this + 4);
  iVar2 = *(int *)(iVar3 + 0x10);
  if (iVar2 < *(int *)(iVar3 + 0x14)) {
    *(int *)(iVar3 + 0x10) = iVar2 + 1;
    uVar1 = (uint)*(ushort *)(*(int *)(iVar3 + 0xc) + iVar2 * 2);
    if (uVar1 == 0xfffe) {
      uVar1 = 0xffff;
    }
  }
  else if (*(char *)(iVar3 + 0x18) == '\0') {
    uVar1 = 0xfffe;
    *(undefined1 *)(iVar3 + 0x18) = 1;
  }
  else {
    *(undefined1 *)(iVar3 + 0x18) = 0;
    (**(code **)(*(int *)this + 0x10))();
    if (*(int *)(*(int *)(this + 4) + 0x10) < *(int *)(*(int *)(this + 4) + 0x14)) {
                    /* WARNING: Could not recover jumptable at 0x000227e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(*(int *)this + 0x18))(this);
      return uVar1;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}
