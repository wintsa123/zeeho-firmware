// 功能：实现 ReadStringFallback：查询、读取或获取所需数据；调用 google::protobuf::io::CodedInputStream::ReadStringFallback、Refresh、std::__cxx11::string::_M_append、std::__throw_length_error，使用字符串 "basic_string::append"，并访问全局量 LAB_00022ae0，根据条件分支处理。
// 名称：ReadStringFallback
// 地址：0x22a5c
// 组件：libprotobuf-lite.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::io::CodedInputStream::ReadStringFallback(std::__cxx11::string*, int) */

undefined4 __thiscall
google::protobuf::io::CodedInputStream::ReadStringFallback
          (CodedInputStream *this,string *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;

  if (*(int *)(param_1 + 4) != 0) {
    *(undefined4 *)(param_1 + 4) = 0;
    **(undefined1 **)param_1 = 0;
  }
  while( true ) {
    uVar2 = *(uint *)(this + 4);
    uVar3 = *(int *)(this + 8) - uVar2;
    if (param_2 <= (int)uVar3) break;
    if (uVar3 == 0) {
      *(int *)(this + 4) = *(int *)(this + 8);
      iVar1 = Refresh(this);
    }
    else {
      if (0x3fffffffU - *(int *)(param_1 + 4) < uVar3) goto LAB_00022ae0;
      std::__cxx11::string::_M_append((char *)param_1,uVar2);
      param_2 = param_2 - uVar3;
      *(uint *)(this + 4) = *(int *)(this + 4) + uVar3;
      iVar1 = Refresh(this);
    }
    if (iVar1 == 0) {
      return 0;
    }
  }
  if ((uint)param_2 <= 0x3fffffffU - *(int *)(param_1 + 4)) {
    std::__cxx11::string::_M_append((char *)param_1,uVar2);
    *(int *)(this + 4) = *(int *)(this + 4) + param_2;
    return 1;
  }
LAB_00022ae0:
                    /* WARNING: Subroutine does not return */
  std::__throw_length_error("basic_string::append");
}
