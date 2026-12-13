// 功能：构造 future_error 对象。
// 名称：future_error
// 地址：0x41cb9d70
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::future_error::future_error(std::error_code) */

future_error * __thiscall
std::future_error::future_error(future_error *this,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 *local_38;
  undefined4 uStack_34;
  undefined1 local_30 [20];

  if (*(code **)(*param_3 + 0x10) == (code *)&LAB_41cb9cc4_1) {
    local_38 = local_30;
    uStack_34 = 0;
    local_30[0] = 0;
    switch(param_2) {
    case 1:
      __cxx11::string::_M_replace((string *)&local_38,0,0,"Future already retrieved",0x18);
      break;
    case 2:
      __cxx11::string::_M_replace((string *)&local_38,0,0,"Promise already satisfied",0x19);
      break;
    case 3:
      __cxx11::string::_M_replace((string *)&local_38,0,0,"No associated state",0x13);
      break;
    case 4:
      __cxx11::string::_M_replace((string *)&local_38,0,0,"Broken promise",0xe);
      break;
    default:
      __cxx11::string::_M_replace((string *)&local_38,0,0,"Unknown error",0xd);
    }
  }
  else {
    (**(code **)(*param_3 + 0x10))(&local_38);
  }
  puVar1 = (undefined4 *)
           __cxx11::string::_M_replace((string *)&local_38,0,0,"std::future_error: ",0x13);
  puVar2 = puVar1 + 2;
  if ((undefined4 *)*puVar1 == puVar2) {
    local_48 = *puVar2;
    uStack_44 = puVar1[3];
    uStack_40 = puVar1[4];
    uStack_3c = puVar1[5];
    local_50 = &local_48;
  }
  else {
    local_48 = puVar1[2];
    local_50 = (undefined4 *)*puVar1;
  }
  local_4c = puVar1[1];
  *(undefined1 *)(puVar1 + 2) = 0;
  *puVar1 = puVar2;
  puVar1[1] = 0;
  logic_error::logic_error((logic_error *)this,(string *)&local_50);
  if (local_50 != &local_48) {
    operator_delete(local_50);
  }
  if (local_38 != local_30) {
    operator_delete(local_38);
  }
  *(undefined ***)this = &PTR__future_error_41d6446c;
  *(undefined4 *)(this + 8) = param_2;
  *(int **)(this + 0xc) = param_3;
  return this;
}
