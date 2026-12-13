// 功能：CZString：比较两个值的先后次序。
// 名称：operator<
// 地址：0x739fc
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::CZString::TEMPNAMEPLACEHOLDERVALUE(Json::Value::CZString const&) const */

bool __thiscall Json::Value::CZString::operator<(CZString *this,CZString *param_1)

{
  bool bVar1;
  int iVar2;
  uint __n;
  uint uVar3;
  uint uVar4;
  undefined1 *local_28 [2];
  undefined1 auStack_20 [16];

  if (*(void **)this == (void *)0x0) {
    return *(uint *)(this + 4) < *(uint *)(param_1 + 4);
  }
  uVar3 = *(uint *)(this + 4) >> 2;
  uVar4 = *(uint *)(param_1 + 4) >> 2;
  __n = uVar3;
  if (uVar4 <= uVar3) {
    __n = uVar4;
  }
  if (*(void **)param_1 == (void *)0x0) {
    FUN_000734e4(local_28,"assert json failed");
    throwLogicError((string *)local_28);
    if (local_28[0] != auStack_20) {
      operator_delete(local_28[0]);
    }
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  iVar2 = memcmp(*(void **)this,*(void **)param_1,__n);
  if (iVar2 < 0) {
    bVar1 = true;
  }
  else {
    if (iVar2 == 0) {
      return uVar3 < uVar4;
    }
    bVar1 = false;
  }
  return bVar1;
}
