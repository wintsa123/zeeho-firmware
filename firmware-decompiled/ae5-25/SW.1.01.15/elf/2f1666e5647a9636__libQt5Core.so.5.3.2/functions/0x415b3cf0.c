// 功能：实现 detach：清理、释放相关资源或注销对象；调用 QVariant::detach、FUN_415b1d30、constData、FUN_414d552c，根据条件分支处理，返回处理结果。
// 名称：detach
// 地址：0x415b3cf0
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

/* QVariant::detach() */

void __thiscall QVariant::detach(QVariant *this)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  undefined4 local_20 [2];
  uint local_18;

  if (((int)((uint)(byte)this[0xb] << 0x19) < 0) && (*(int *)(*(int *)this + 4) != 1)) {
    local_20[0] = 0;
    local_18 = *(uint *)(this + 8) & 0x3fffffff | 0x80000000;
    puVar1 = (undefined4 *)FUN_415b1d30();
    pcVar4 = (code *)*puVar1;
    uVar2 = constData(this);
    (*pcVar4)(local_20,uVar2);
    iVar3 = FUN_414d552c(*(int *)this + 4);
    if (iVar3 == 0) {
      iVar3 = FUN_415b1d30(*(uint *)(this + 8) & 0x3fffffff);
      (**(code **)(iVar3 + 4))(this);
    }
    *(undefined4 *)this = local_20[0];
  }
  return;
}
