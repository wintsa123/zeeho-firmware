// 功能：实现 do_get：查询、读取或获取所需数据；调用 get_catalogs、Catalogs::_M_get、__uselocale、dgettext、std::string::string，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：do_get
// 地址：0x299178
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* std::messages<char>::do_get(int, int, int, std::string const&) const */

int std::messages<char>::do_get(int param_1,int param_2,int param_3,string *param_4)

{
  Catalogs *this;
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  string *in_stack_00000004;
  allocator aaStack_1c [4];

  if ((-1 < param_3) && (*(int *)(*(int *)in_stack_00000004 + -0xc) != 0)) {
    this = (Catalogs *)get_catalogs();
    iVar1 = Catalogs::_M_get(this,param_3);
    if (iVar1 != 0) {
      uVar5 = *(undefined4 *)(iVar1 + 4);
      uVar4 = *(undefined4 *)in_stack_00000004;
      uVar2 = __uselocale(*(undefined4 *)(param_2 + 8));
      pcVar3 = (char *)dgettext(uVar5,uVar4);
      __uselocale(uVar2);
      std::string::string((string *)param_1,pcVar3,aaStack_1c);
      return param_1;
    }
  }
  std::string::string((string *)param_1,in_stack_00000004);
  return param_1;
}
