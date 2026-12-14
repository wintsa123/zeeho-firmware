// 功能：实现 _M_expression_term<false,false>：处理相关业务逻辑；调用 std::__cxx11::regex_traits<char> >::_M_expression_term<false, false>、std::__cxx11::regex_traits<char>>::_M_expression_term<false,false>、_M_match_token、_M_try_char、__throw_regex_error，使用字符串 "Unexpected character…
// 名称：_M_expression_term<false,false>
// 地址：0x23dfa0
// 组件：libalibabacloud-oss-cpp-sdk.so
// 反编译器：Ghidra 12.2

/* bool std::__detail::_Compiler<std::__cxx11::regex_traits<char> >::_M_expression_term<false,
   false>(std::pair<bool, char>&, std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,
   false, false>&) */

bool __thiscall
std::__detail::_Compiler<std::__cxx11::regex_traits<char>>::_M_expression_term<false,false>
          (_Compiler<std::__cxx11::regex_traits<char>> *this,pair *param_1,_BracketMatcher *param_2)

{
  pair pVar1;
  bool bVar2;
  int iVar3;
  char *pcVar4;
  ctype<char> *this_00;
  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false> a_Stack_38 [24];
  pair *local_20;
  _BracketMatcher *local_1c;
  pair *local_18;
  _BracketMatcher *local_14;

  iVar3 = _M_match_token(this,0xb);
  if (iVar3 == 0) {
    local_20 = param_1;
    local_1c = param_2;
    local_18 = param_1;
    local_14 = param_2;
    iVar3 = _M_match_token(this,0x10);
    if (iVar3 == 0) {
      iVar3 = _M_match_token(this,0x11);
      if (iVar3 == 0) {
        iVar3 = _M_match_token(this,0xf);
        if (iVar3 == 0) {
          iVar3 = _M_try_char(this);
          if (iVar3 == 0) {
            iVar3 = _M_match_token(this,0x1c);
            if (iVar3 == 0) {
              iVar3 = _M_match_token(this,0xe);
              if (iVar3 == 0) {
                __throw_regex_error(4,"Unexpected character in bracket expression.");
              }
              else {
                _M_expression_term<false,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&)
                ::{lambda()#2}::operator()((_lambda___2_ *)&local_20);
                this_00 = *(ctype<char> **)(this + 0x110);
                pcVar4 = (char *)std::__cxx11::string::operator[]((uint)(this + 0xcc));
                bVar2 = (bool)ctype<char>::is(this_00,0x100,*pcVar4);
                _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::
                _M_add_character_class
                          ((_BracketMatcher<std::__cxx11::regex_traits<char>,false,false> *)param_2,
                           (string *)(this + 0xcc),bVar2);
              }
            }
            else if (*param_1 == (pair)0x1) {
              iVar3 = _M_try_char(this);
              if (iVar3 == 0) {
                iVar3 = _M_match_token(this,0x1c);
                if (iVar3 == 0) {
                  iVar3 = _Scanner<char>::_M_get_token((_Scanner<char> *)(this + 4));
                  if (iVar3 != 0xb) {
                    __throw_regex_error(8,"Character is expected after a dash.");
                  }
                  _M_expression_term<false,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&)
                  ::{lambda(char)#1}::operator()((_lambda_char__1_ *)&local_18,'-');
                }
                else {
                  _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_make_range
                            ((_BracketMatcher<std::__cxx11::regex_traits<char>,false,false> *)
                             param_2,(char)param_1[1],'-');
                  *param_1 = (pair)0x0;
                }
              }
              else {
                pVar1 = param_1[1];
                pcVar4 = (char *)std::__cxx11::string::operator[]((uint)(this + 0xcc));
                _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_make_range
                          ((_BracketMatcher<std::__cxx11::regex_traits<char>,false,false> *)param_2,
                           (char)pVar1,*pcVar4);
                *param_1 = (pair)0x0;
              }
            }
            else {
              iVar3 = regex_constants::operator&(*(undefined4 *)this,0x10);
              if (iVar3 == 0) {
                iVar3 = _M_match_token(this,0xb);
                if (iVar3 != 0) {
                  _M_expression_term<false,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&)
                  ::{lambda(char)#1}::operator()((_lambda_char__1_ *)&local_18,'-');
                  return false;
                }
                __throw_regex_error(8,
                                    "Unexpected dash in bracket expression. For POSIX syntax, a dash is not treated literally only when it is at beginning or end."
                                   );
              }
              _M_expression_term<false,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&)
              ::{lambda(char)#1}::operator()((_lambda_char__1_ *)&local_18,'-');
            }
          }
          else {
            pcVar4 = (char *)std::__cxx11::string::operator[]((uint)(this + 0xcc));
            _M_expression_term<false,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&)
            ::{lambda(char)#1}::operator()((_lambda_char__1_ *)&local_18,*pcVar4);
          }
        }
        else {
          _M_expression_term<false,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&)
          ::{lambda()#2}::operator()((_lambda___2_ *)&local_20);
          _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_add_character_class
                    ((_BracketMatcher<std::__cxx11::regex_traits<char>,false,false> *)param_2,
                     (string *)(this + 0xcc),false);
        }
      }
      else {
        _M_expression_term<false,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&)
        ::{lambda()#2}::operator()((_lambda___2_ *)&local_20);
        _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_add_equivalence_class
                  ((string *)param_2);
      }
    }
    else {
      _BracketMatcher<std::__cxx11::regex_traits<char>,false,false>::_M_add_collate_element
                (a_Stack_38,(string *)param_2);
      iVar3 = std::__cxx11::string::size();
      if (iVar3 == 1) {
        pcVar4 = (char *)std::__cxx11::string::operator[]((uint)a_Stack_38);
        _M_expression_term<false,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&)
        ::{lambda(char)#1}::operator()((_lambda_char__1_ *)&local_18,*pcVar4);
      }
      else {
        _M_expression_term<false,false>(std::pair<bool,char>&,std::__detail::_BracketMatcher<std::__cxx11::regex_traits<char>,false,false>&)
        ::{lambda()#2}::operator()((_lambda___2_ *)&local_20);
      }
      std::__cxx11::string::~string((string *)a_Stack_38);
    }
    bVar2 = true;
  }
  else {
    bVar2 = false;
  }
  return bVar2;
}
