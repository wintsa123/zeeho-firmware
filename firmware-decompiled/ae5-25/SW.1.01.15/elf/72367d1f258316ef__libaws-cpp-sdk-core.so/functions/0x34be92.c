// 功能：StringUtils::Split(const string&, char, unsigned int count, SplitOptions)：通用切分实现：先处理空白相关片段，按分隔符与数量上限切分并按选项保留/丢弃空项，返回 vector<string>。
// 名称：Split
// 地址：0x34be92
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

/* Aws::Utils::StringUtils::Split(std::__cxx11::string const&, char, unsigned int,
   Aws::Utils::StringUtils::SplitOptions) */

StringUtils * __thiscall
Aws::Utils::StringUtils::Split
          (StringUtils *this,string *param_1,char param_2,int param_3,int param_5)

{
  bool bVar1;
  char cVar2;
  undefined4 uVar3;
  uint uVar4;
  istream *piVar5;
  type *ptVar6;
  undefined4 uVar7;
  char *pcVar8;
  string asStack_114 [24];
  stringstream asStack_fc [208];
  vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> avStack_2c [12];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [2];

  if (param_5 == 2) {
    SplitWithSpaces(this,param_1,param_2);
  }
  else {
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector(avStack_2c);
    uVar3 = std::operator|(0x10,8);
    std::__cxx11::stringstream::stringstream(asStack_fc,param_1,uVar3);
    std::__cxx11::string::string(asStack_114);
LAB_0034befa:
    uVar4 = std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::size(avStack_2c)
    ;
    if (uVar4 < param_3 - 1U) {
      piVar5 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                         ((istream *)asStack_fc,asStack_114,param_2);
      bVar1 = std::ios::operator_cast_to_bool((ios *)(piVar5 + *(int *)(*(int *)piVar5 + -0xc)));
      if (!bVar1) goto LAB_0034bf3c;
      bVar1 = true;
    }
    else {
LAB_0034bf3c:
      bVar1 = false;
    }
    if (bVar1) {
      cVar2 = std::__cxx11::string::empty();
      if ((cVar2 == '\x01') && (param_5 != 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        ptVar6 = std::move<std::__cxx11::string&>(asStack_114);
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        emplace_back<std::__cxx11::string>(avStack_2c,(string *)ptVar6);
      }
      goto LAB_0034befa;
    }
    piVar5 = std::getline<char,std::char_traits<char>,std::allocator<char>>
                       ((istream *)asStack_fc,asStack_114,-1);
    bVar1 = std::ios::operator_cast_to_bool((ios *)(piVar5 + *(int *)(*(int *)piVar5 + -0xc)));
    if (bVar1) {
      if (param_5 == 1) {
        ptVar6 = std::move<std::__cxx11::string&>(asStack_114);
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
        emplace_back<std::__cxx11::string>(avStack_2c,(string *)ptVar6);
      }
      else {
        local_1c = std::__cxx11::string::begin();
        __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
                  ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_20,
                   (__normal_iterator *)&local_1c);
        uVar3 = std::__cxx11::string::begin();
        uVar7 = std::__cxx11::string::end();
        local_14[0] = FUN_0034c9ac(uVar3,uVar7,param_2);
        __gnu_cxx::__normal_iterator<char_const*,std::__cxx11::string>::__normal_iterator<char*>
                  ((__normal_iterator<char_const*,std::__cxx11::string> *)&local_18,
                   (__normal_iterator *)local_14);
        std::__cxx11::string::erase(asStack_114,local_20,local_18);
        cVar2 = std::__cxx11::string::empty();
        if (cVar2 != '\x01') {
          ptVar6 = std::move<std::__cxx11::string&>(asStack_114);
          std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::
          emplace_back<std::__cxx11::string>(avStack_2c,(string *)ptVar6);
        }
      }
    }
    else {
      cVar2 = std::__cxx11::string::empty();
      if (((cVar2 == '\x01') || (pcVar8 = (char *)std::__cxx11::string::back(), param_2 != *pcVar8))
         || (param_5 != 1)) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::emplace_back<>
                  (avStack_2c);
      }
    }
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::vector
              ((vector<std::__cxx11::string,std::allocator<std::__cxx11::string>> *)this,
               (vector *)avStack_2c);
    std::__cxx11::string::~string(asStack_114);
    std::__cxx11::stringstream::~stringstream(asStack_fc);
    std::vector<std::__cxx11::string,std::allocator<std::__cxx11::string>>::~vector(avStack_2c);
  }
  return this;
}
