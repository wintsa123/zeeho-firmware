// 功能：实现 operator<<：处理相关业务逻辑；调用 std::TEMPNAMEPLACEHOLDERVALUE、std::ostream::sentry::sentry、std::ostream::sentry::operator_cast_to_bool、length、ios_base::getloc，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：operator<<
// 地址：0x226106
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* std::ostream& std::TEMPNAMEPLACEHOLDERVALUE(std::ostream&, std::_Put_time<char>) */

ostream * std::operator<<(ostream *param_1,undefined4 param_2,char *param_3)

{
  bool bVar1;
  int iVar2;
  streambuf *psVar3;
  undefined4 uVar4;
  int local_38;
  sentry asStack_34 [8];
  locale alStack_2c [4];
  ostreambuf_iterator<char,std::char_traits<char>> aoStack_28 [8];
  undefined4 local_20;
  undefined4 uStack_1c;
  time_put *local_18;
  char *local_14;

  std::ostream::sentry::sentry(asStack_34,param_1);
  bVar1 = std::ostream::sentry::operator_cast_to_bool(asStack_34);
  if (bVar1) {
    local_38 = 0;
    iVar2 = char_traits<char>::length(param_3);
    local_14 = param_3 + iVar2;
    ios_base::getloc();
    local_18 = std::
               use_facet<std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>>
                         (alStack_2c);
    std::locale::~locale(alStack_2c);
    psVar3 = (streambuf *)std::ios::rdbuf();
    ostreambuf_iterator<char,std::char_traits<char>>::ostreambuf_iterator
              ((ostreambuf_iterator<char,std::char_traits<char>> *)&local_20,psVar3);
    iVar2 = *(int *)(*(int *)param_1 + -0xc);
    uVar4 = std::ios::fill();
    std::time_put<char,std::ostreambuf_iterator<char,std::char_traits<char>>>::put
              (aoStack_28,local_18,local_20,uStack_1c,param_1 + iVar2,uVar4,param_2,param_3,local_14
              );
    iVar2 = ostreambuf_iterator<char,std::char_traits<char>>::failed(aoStack_28);
    if (iVar2 != 0) {
      operator|=(&local_38,1);
    }
    if (local_38 != 0) {
      std::ios::setstate(param_1 + *(int *)(*(int *)param_1 + -0xc),local_38);
    }
  }
  std::ostream::sentry::~sentry(asStack_34);
  return param_1;
}
