// 功能：实现 do_get：查询、读取或获取所需数据；调用 get_catalogs、Catalogs::_M_get、__uselocale、dgettext、strlen，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：do_get
// 地址：0x298ed4
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::__cxx11::messages<char>::do_get(int, int, int, std::__cxx11::string const&) const */

int std::__cxx11::messages<char>::do_get(int param_1,int param_2,int param_3,string *param_4)

{
  Catalogs *this;
  undefined4 uVar1;
  char *__s;
  size_t sVar2;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int *in_stack_00000004;

  if ((-1 < param_3) && (in_stack_00000004[1] != 0)) {
    this = (Catalogs *)get_catalogs();
    iVar4 = Catalogs::_M_get(this,param_3);
    if (iVar4 != 0) {
      uVar5 = *(undefined4 *)(iVar4 + 4);
      iVar4 = *in_stack_00000004;
      uVar1 = __uselocale(*(undefined4 *)(param_2 + 8));
      __s = (char *)dgettext(uVar5,iVar4);
      __uselocale(uVar1);
      *(int *)param_1 = param_1 + 8;
      pcVar3 = (char *)0xffffffff;
      if (__s != (char *)0x0) {
        sVar2 = strlen(__s);
        pcVar3 = __s + sVar2;
      }
      FUN_00298e08(param_1,__s,pcVar3);
      return param_1;
    }
  }
  *(int *)param_1 = param_1 + 8;
  iVar4 = *in_stack_00000004;
  FUN_00298e08(param_1,iVar4,in_stack_00000004[1] + iVar4,iVar4,param_4);
  return param_1;
}
