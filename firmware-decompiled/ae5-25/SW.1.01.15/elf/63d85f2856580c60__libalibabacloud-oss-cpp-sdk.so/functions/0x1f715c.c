// 功能：内部函数：作为内部辅助例程执行数据处理；调用 SBORROW4、std::__cxx11::ostringstream::ostringstream、std::__cxx11::ostringstream::str、std::__cxx11::string::string、std::__cxx11::string::~string，操作全局量 LAB_001f71ee，根据条件分支处理，读写参数对象字段。
// 名称：FUN_001f715c
// 地址：0x1f715c
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

string * FUN_001f715c(string *param_1,string *param_2,char param_3,uint *param_4)

{
  longlong lVar1;
  ostream *poVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  string asStack_fc [24];
  ostringstream aoStack_e4 [200];
  allocator aaStack_1c [4];
  undefined8 local_18;
  longlong local_10;

  uVar3 = *param_4;
  uVar5 = param_4[1];
  local_10 = *(longlong *)param_4;
  uVar4 = param_4[2];
  lVar1 = *(longlong *)(param_4 + 2);
  local_18 = lVar1;
  if ((param_3 == '\x01') &&
     ((local_18._4_4_ = (int)((ulonglong)lVar1 >> 0x20), -1 < (int)uVar5 || (-1 < lVar1)))) {
    if (((int)(uint)(uVar3 == 0) <= (int)uVar5) && ((int)(uint)(uVar4 == 0) <= local_18._4_4_)) {
      if ((int)((local_18._4_4_ - uVar5) - (uint)(uVar4 < uVar3)) < 0 !=
          (SBORROW4(local_18._4_4_,uVar5) != SBORROW4(local_18._4_4_ - uVar5,(uint)(uVar4 < uVar3)))
         ) goto LAB_001f71ee;
    }
    std::__cxx11::ostringstream::ostringstream(aoStack_e4);
    if (local_10 < 0) {
      poVar2 = std::operator<<((ostream *)aoStack_e4,param_2);
      poVar2 = std::operator<<(poVar2,"-");
      std::ostream::operator<<(poVar2,local_18);
    }
    else if (local_18 < 0) {
      poVar2 = std::operator<<((ostream *)aoStack_e4,param_2);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_10);
      std::operator<<(poVar2,"-");
    }
    else {
      poVar2 = std::operator<<((ostream *)aoStack_e4,param_2);
      poVar2 = (ostream *)std::ostream::operator<<(poVar2,local_10);
      poVar2 = std::operator<<(poVar2,"-");
      std::ostream::operator<<(poVar2,local_18);
    }
    std::__cxx11::ostringstream::str();
    std::__cxx11::string::string(param_1,asStack_fc);
    std::__cxx11::string::~string(asStack_fc);
    std::__cxx11::ostringstream::~ostringstream(aoStack_e4);
  }
  else {
LAB_001f71ee:
    std::allocator<char>::allocator();
    std::__cxx11::string::string(param_1,"",aaStack_1c);
    std::allocator<char>::~allocator((allocator<char> *)aaStack_1c);
  }
  return param_1;
}
