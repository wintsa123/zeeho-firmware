// 功能：内部函数：作为内部辅助例程执行数据处理；调用 std::__cxx11::string::reserve、std::__cxx11::string::_M_mutate，根据条件分支处理，包含循环遍历，读写参数对象字段。
// 名称：FUN_00172304
// 地址：0x172304
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

string * FUN_00172304(string *param_1,string *param_2,string *param_3)

{
  string sVar1;
  uint uVar2;
  string *psVar3;
  string *psVar4;
  uint uVar5;
  uint uVar6;
  string *psVar7;

  psVar7 = param_1 + 8;
  *(string **)param_1 = psVar7;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[8] = (string)0x0;
  std::__cxx11::string::reserve(param_1,(int)param_3 - (int)param_2);
  do {
    psVar4 = param_2;
    if (param_3 == param_2) {
      return param_1;
    }
    while( true ) {
      sVar1 = *psVar4;
      param_2 = psVar4 + 1;
      uVar6 = *(uint *)(param_1 + 4);
      psVar3 = *(string **)param_1;
      uVar5 = uVar6 + 1;
      if (sVar1 == (string)0xd) break;
      if (psVar7 == psVar3) {
        uVar2 = 0xf;
      }
      else {
        uVar2 = *(uint *)(param_1 + 8);
      }
      if (uVar2 < uVar5) {
        std::__cxx11::string::_M_mutate(param_1,uVar6,0,(char *)0x0,1);
        psVar3 = *(string **)param_1;
      }
      psVar3[uVar6] = sVar1;
      *(uint *)(param_1 + 4) = uVar5;
      *(undefined1 *)(*(int *)param_1 + uVar5) = 0;
      psVar4 = param_2;
      if (param_3 == param_2) {
        return param_1;
      }
    }
    if ((param_3 != param_2) && (psVar4[1] == (string)0xa)) {
      param_2 = psVar4 + 2;
    }
    if (psVar7 == psVar3) {
      uVar2 = 0xf;
    }
    else {
      uVar2 = *(uint *)(param_1 + 8);
    }
    if (uVar2 < uVar5) {
      std::__cxx11::string::_M_mutate(param_1,uVar6,0,(char *)0x0,1);
      psVar3 = *(string **)param_1;
    }
    psVar3[uVar6] = (string)0xa;
    *(uint *)(param_1 + 4) = uVar5;
    *(undefined1 *)(*(int *)param_1 + uVar5) = 0;
  } while( true );
}
