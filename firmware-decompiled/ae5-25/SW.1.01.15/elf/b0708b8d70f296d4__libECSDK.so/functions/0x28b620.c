// 功能：实现 failure：处理相关业务逻辑；调用 iostream_category、__throw_logic_error、__cxx11::string::_M_create、memcpy、__throw_length_error，使用字符串 "basic_string::_M_construct null not valid"，并访问全局量 LAB_0028b776，根据条件分支处理。
// 名称：failure
// 地址：0x28b620
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::ios_base::failure[abi:cxx11]::failure(std::__cxx11::string const&) */

failure_abi_cxx11_ * __thiscall
std::ios_base::failure[abi:cxx11]::failure(failure_abi_cxx11_ *this,string *param_1)

{
  undefined4 **ppuVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *__src;
  undefined4 *extraout_r12;
  undefined4 *extraout_r12_00;
  undefined4 **local_70;
  uint local_6c;
  undefined4 *local_68 [4];
  undefined4 **local_58;
  undefined4 *local_54;
  undefined4 *local_50 [4];
  undefined4 *local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;

  ppuVar1 = local_50;
  piVar2 = (int *)iostream_category();
  puVar3 = *(undefined4 **)(param_1 + 4);
  __src = *(undefined1 **)param_1;
  local_58 = ppuVar1;
  if (__src == (undefined1 *)0x0 && puVar3 != (undefined4 *)0x0) {
                    /* WARNING: Subroutine does not return */
    __throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_40 = puVar3;
  if (puVar3 < (undefined4 *)0x10) {
    if (puVar3 == (undefined4 *)0x1) {
      local_50[0] = (undefined4 *)CONCAT31(local_50[0]._1_3_,*__src);
    }
    else if (puVar3 != (undefined4 *)0x0) goto LAB_0028b776;
  }
  else {
    local_58 = (undefined4 **)__cxx11::string::_M_create((string *)&local_58,(uint *)&local_40,0);
    local_50[0] = local_40;
LAB_0028b776:
    memcpy(local_58,__src,(size_t)puVar3);
  }
  local_54 = local_40;
  *(undefined1 *)((int)local_58 + (int)local_40) = 0;
  if (0x7fffffffU - (int)local_54 < 2) {
                    /* WARNING: Subroutine does not return */
    __throw_length_error("basic_string::append");
  }
  __cxx11::string::_M_append((string *)&local_58,": ",2);
  if (*(code **)(*piVar2 + 0x10) == (code *)&LAB_0028b57c_1) {
    local_70 = local_68;
    local_6c = 0;
    local_68[0] = (undefined4 *)((uint)local_68[0] & 0xffffff00);
    __cxx11::string::_M_replace((string *)&local_70,0,0,"iostream error",0xe);
    puVar3 = extraout_r12;
  }
  else {
    (**(code **)(*piVar2 + 0x10))(&local_70,piVar2,1);
    puVar3 = extraout_r12_00;
  }
  if (local_58 != ppuVar1) {
    puVar3 = local_50[0];
  }
  if (local_58 == ppuVar1) {
    puVar3 = (undefined4 *)0xf;
  }
  if (puVar3 < (undefined4 *)((int)local_54 + local_6c)) {
    if (local_70 == local_68) {
      puVar3 = (undefined4 *)0xf;
    }
    else {
      puVar3 = local_68[0];
    }
    if ((undefined4 *)((int)local_54 + local_6c) <= puVar3) {
      puVar3 = (undefined4 *)
               __cxx11::string::_M_replace((string *)&local_70,0,0,(char *)local_58,(uint)local_54);
      goto LAB_0028b6f2;
    }
  }
  puVar3 = (undefined4 *)__cxx11::string::_M_append((string *)&local_58,(char *)local_70,local_6c);
LAB_0028b6f2:
  puVar4 = puVar3 + 2;
  local_40 = (undefined4 *)*puVar3;
  if (local_40 == puVar4) {
    local_38 = *puVar4;
    uStack_34 = puVar3[3];
    uStack_30 = puVar3[4];
    uStack_2c = puVar3[5];
    local_40 = &local_38;
  }
  else {
    local_38 = puVar3[2];
  }
  local_3c = puVar3[1];
  *puVar3 = puVar4;
  puVar3[1] = 0;
  *(undefined1 *)(puVar3 + 2) = 0;
  runtime_error::runtime_error((runtime_error *)this,(string *)&local_40);
  if (local_40 != &local_38) {
    operator_delete(local_40);
  }
  if (local_70 != local_68) {
    operator_delete(local_70);
  }
  if (local_58 != ppuVar1) {
    operator_delete(local_58);
  }
  *(undefined4 *)(this + 8) = 1;
  *(int **)(this + 0xc) = piVar2;
  *(undefined ***)this = &PTR__failure_00328960;
  return this;
}
