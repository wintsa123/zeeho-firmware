// 功能：Json::StyledWriter::write：把 Value 序列化为带缩进样式的字符串，写注释与值后追加换行，最后返回结果串副本。
// 名称：write[abi:cxx11]
// 地址：0x7c11c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::StyledWriter::write[abi:cxx11](Json::Value const&) */

Value * Json::StyledWriter::write_abi_cxx11_(Value *param_1)

{
  uint uVar1;
  StyledWriter *in_r1;
  Value *in_r2;
  uint uVar2;
  StyledWriter *pSVar3;
  Value *__dest;
  Value *__src;
  uint uVar4;
  uint local_1c [2];

  *(undefined4 *)(in_r1 + 0x14) = 0;
  **(undefined1 **)(in_r1 + 0x10) = 0;
  in_r1[0x48] = (StyledWriter)0x0;
  *(undefined4 *)(in_r1 + 0x2c) = 0;
  **(undefined1 **)(in_r1 + 0x28) = 0;
  writeCommentBeforeValue(in_r1,in_r2);
  writeValue(in_r1,in_r2);
  writeCommentAfterValueOnSameLine(in_r1,in_r2);
  pSVar3 = *(StyledWriter **)(in_r1 + 0x10);
  uVar4 = *(uint *)(in_r1 + 0x14);
  if (pSVar3 == in_r1 + 0x18) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = *(uint *)(in_r1 + 0x18);
  }
  uVar1 = uVar4 + 1;
  if (uVar2 < uVar1) {
    std::__cxx11::string::_M_mutate((uint)(in_r1 + 0x10),uVar4,(char *)0x0,0);
    pSVar3 = *(StyledWriter **)(in_r1 + 0x10);
  }
  pSVar3[uVar4] = (StyledWriter)0xa;
  __dest = param_1 + 8;
  *(uint *)(in_r1 + 0x14) = uVar1;
  *(undefined1 *)(*(int *)(in_r1 + 0x10) + uVar1) = 0;
  *(Value **)param_1 = __dest;
  __src = *(Value **)(in_r1 + 0x10);
  uVar4 = *(uint *)(in_r1 + 0x14);
  if (__src == (Value *)0x0 && uVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c[0] = uVar4;
  if (uVar4 < 0x10) {
    if (uVar4 == 1) {
      param_1[8] = *__src;
      goto LAB_0007c1b0;
    }
    if (uVar4 == 0) goto LAB_0007c1b0;
  }
  else {
    __dest = (Value *)std::__cxx11::string::_M_create((uint *)param_1,(uint)local_1c);
    *(Value **)param_1 = __dest;
    *(uint *)(param_1 + 8) = local_1c[0];
  }
  memcpy(__dest,__src,uVar4);
  __dest = *(Value **)param_1;
LAB_0007c1b0:
  *(uint *)(param_1 + 4) = local_1c[0];
  __dest[local_1c[0]] = (Value)0x0;
  return param_1;
}
