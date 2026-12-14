// 功能：实现 startsWith：处理相关业务逻辑；调用 QString::startsWith、FUN_4150c7c6，根据条件分支处理，返回处理结果。
// 名称：startsWith
// 地址：0x4150d3e2
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QString::startsWith(QString const&, Qt::CaseSensitivity) const */

void __thiscall QString::startsWith(QString *this,undefined4 *param_1,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;

  puVar3 = *(undefined1 **)this;
  puVar4 = (undefined1 *)*param_1;
  if (puVar3 == QArrayData::shared_null) {
    puVar1 = (undefined1 *)0x0;
  }
  else {
    puVar1 = puVar3 + *(int *)(puVar3 + 0xc);
  }
  if (puVar4 == QArrayData::shared_null) {
    puVar2 = (undefined1 *)0x0;
  }
  else {
    puVar2 = puVar4 + *(int *)(puVar4 + 0xc);
  }
  FUN_4150c7c6(puVar1,*(undefined4 *)(puVar3 + 4),puVar2,*(undefined4 *)(puVar4 + 4),param_3,param_1
               ,param_3);
  return;
}
