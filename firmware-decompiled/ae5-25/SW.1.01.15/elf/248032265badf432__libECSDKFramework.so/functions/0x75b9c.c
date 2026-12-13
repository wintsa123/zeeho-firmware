// 功能：Value：设置 Comment。
// 名称：setComment
// 地址：0x75b9c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::setComment(std::__cxx11::string, Json::CommentPlacement) */

void __thiscall Json::Value::setComment(Value *this,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 extraout_r2;
  int iVar2;
  char *pcVar3;
  undefined8 uVar4;
  undefined1 *local_100 [2];
  undefined1 auStack_f8 [16];
  char *local_e8;
  int local_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;

  uVar4 = CONCAT44(param_2,this);
  iVar2 = *(int *)(param_2 + 4);
  if (iVar2 != 0) goto LAB_00075bb8;
  do {
    FUN_000734e4((string *)&local_e8,"assert json failed");
    uVar4 = throwLogicError((string *)&local_e8);
    param_3 = extraout_r2;
LAB_00075bb8:
    puVar1 = (undefined4 *)((ulonglong)uVar4 >> 0x20);
    local_e8 = (char *)*puVar1;
    if (local_e8[iVar2 - 1U] != '\n') goto LAB_00075bc8;
    std::__cxx11::string::_M_erase((uint)puVar1,iVar2 - 1U);
    iVar2 = puVar1[1];
  } while (iVar2 == 0);
  local_e8 = (char *)*puVar1;
LAB_00075bc8:
  if (*local_e8 != '\0' && *local_e8 != '/') {
    std::__cxx11::ostringstream::ostringstream((ostringstream *)&local_e8,0x10);
    std::operator<<((ostream *)&local_e8,"in Json::Value::setComment(): Comments must start with /")
    ;
    std::__cxx11::stringbuf::str();
    throwLogicError((string *)local_100);
    if (local_100[0] != auStack_f8) {
      operator_delete(local_100[0]);
    }
    std::__cxx11::ostringstream::~ostringstream((ostringstream *)&local_e8);
                    /* WARNING: Subroutine does not return */
    __cxa_end_cleanup();
  }
  pcVar3 = (char *)(puVar1 + 2);
  if (local_e8 == pcVar3) {
    local_e0 = *(undefined4 *)pcVar3;
    uStack_dc = puVar1[3];
    uStack_d8 = puVar1[4];
    uStack_d4 = puVar1[5];
    local_e8 = (char *)&local_e0;
  }
  else {
    local_e0 = puVar1[2];
  }
  *puVar1 = pcVar3;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  local_e4 = iVar2;
  Comments::set((Comments *)((int)uVar4 + 0xc),param_3,&local_e8);
  if (local_e8 != (char *)&local_e0) {
    operator_delete(local_e8);
  }
  return;
}
