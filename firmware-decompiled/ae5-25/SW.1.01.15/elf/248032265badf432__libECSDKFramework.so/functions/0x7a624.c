// 功能：Json::FastWriter::write：调用 writeValue 把 Value 序列化到内部缓冲，按设置追加结尾换行，再返回 std::string 副本。
// 名称：write[abi:cxx11]
// 地址：0x7a624
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::FastWriter::write[abi:cxx11](Json::Value const&) */

Value * Json::FastWriter::write_abi_cxx11_(Value *param_1)

{
  uint uVar1;
  FastWriter *in_r1;
  Value *in_r2;
  FastWriter *pFVar2;
  Value *__dest;
  uint uVar3;
  Value *__src;
  uint uVar4;
  uint local_1c [2];

  *(undefined4 *)(in_r1 + 8) = 0;
  **(undefined1 **)(in_r1 + 4) = 0;
  writeValue(in_r1,in_r2);
  if (in_r1[0x1e] == (FastWriter)0x0) {
    pFVar2 = *(FastWriter **)(in_r1 + 4);
    uVar4 = *(uint *)(in_r1 + 8);
    if (pFVar2 == in_r1 + 0xc) {
      uVar3 = 0xf;
    }
    else {
      uVar3 = *(uint *)(in_r1 + 0xc);
    }
    uVar1 = uVar4 + 1;
    if (uVar3 < uVar1) {
      std::__cxx11::string::_M_mutate((uint)(in_r1 + 4),uVar4,(char *)0x0,0);
      pFVar2 = *(FastWriter **)(in_r1 + 4);
    }
    pFVar2[uVar4] = (FastWriter)0xa;
    *(uint *)(in_r1 + 8) = uVar1;
    *(undefined1 *)(*(int *)(in_r1 + 4) + uVar1) = 0;
  }
  __dest = param_1 + 8;
  *(Value **)param_1 = __dest;
  __src = *(Value **)(in_r1 + 4);
  uVar4 = *(uint *)(in_r1 + 8);
  if (__src == (Value *)0x0 && uVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    std::__throw_logic_error("basic_string::_M_construct null not valid");
  }
  local_1c[0] = uVar4;
  if (uVar4 < 0x10) {
    if (uVar4 == 1) {
      param_1[8] = *__src;
      goto LAB_0007a668;
    }
    if (uVar4 == 0) goto LAB_0007a668;
  }
  else {
    __dest = (Value *)std::__cxx11::string::_M_create((uint *)param_1,(uint)local_1c);
    *(Value **)param_1 = __dest;
    *(uint *)(param_1 + 8) = local_1c[0];
  }
  memcpy(__dest,__src,uVar4);
  __dest = *(Value **)param_1;
LAB_0007a668:
  *(uint *)(param_1 + 4) = local_1c[0];
  __dest[local_1c[0]] = (Value)0x0;
  return param_1;
}
