// 功能：实现 do_get：查询、读取或获取所需数据；调用 __cxx11::string::_M_construct<char*>、get_catalogs、Catalogs::_M_get、__uselocale、dgettext，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：do_get
// 地址：0x41cb28e4
// 组件：libstdc++.so.6.0.28
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<char>::do_get(int, int, int, std::__cxx11::string const&) const */

int std::__cxx11::messages<char>::do_get(int param_1,int param_2,int param_3,string *param_4)

{
  undefined4 uVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  int *in_stack_00000004;

  iVar3 = in_stack_00000004[1];
  if ((param_3 < 0) || (iVar3 == 0)) {
    *(int *)param_1 = param_1 + 8;
    __cxx11::string::_M_construct<char*>
              (param_1,*in_stack_00000004,iVar3 + *in_stack_00000004,0,param_4);
  }
  else {
    iVar3 = get_catalogs();
    iVar3 = Catalogs::_M_get(iVar3);
    if (iVar3 != 0) {
      uVar5 = *(undefined4 *)(iVar3 + 4);
      iVar3 = *in_stack_00000004;
      uVar1 = __uselocale(*(undefined4 *)(param_2 + 8));
      __s = (char *)dgettext(uVar5,iVar3);
      __uselocale(uVar1);
      pcVar4 = (char *)0xffffffff;
      *(int *)param_1 = param_1 + 8;
      if (__s != (char *)0x0) {
        sVar2 = strlen(__s);
        pcVar4 = __s + sVar2;
      }
      __cxx11::string::_M_construct<char_const*>(param_1,__s,pcVar4,0);
      return param_1;
    }
    *(int *)param_1 = param_1 + 8;
    __cxx11::string::_M_construct<char*>
              (param_1,*in_stack_00000004,in_stack_00000004[1] + *in_stack_00000004,0,param_4);
  }
  return param_1;
}
