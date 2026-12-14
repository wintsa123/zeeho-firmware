// 功能：实现 x_CreateNode：初始化、分配或创建对象并建立所需关联；调用 ECSDK_MARKUP::CMarkup::x_CreateNode、strstr、std::__cxx11::string::assign、std::__cxx11::string::append、std::__cxx11::string::_M_replace，使用字符串 "]]>"，并访问全局量 LAB_0018bf7c，根据条件分支处理。
// 名称：x_CreateNode
// 地址：0x18bdbc
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

/* ECSDK_MARKUP::CMarkup::x_CreateNode(std::__cxx11::string&, int, char const*) */

undefined4 ECSDK_MARKUP::CMarkup::x_CreateNode(string *param_1,int param_2,char *param_3)

{
  size_t sVar1;
  char *pcVar2;
  undefined1 *local_30 [2];
  undefined1 auStack_28 [20];

  if (param_2 == 8) {
    pcVar2 = strstr(param_3,"]]>");
    if (pcVar2 != (char *)0x0) {
      return 0;
    }
    std::__cxx11::string::assign(param_1,"<![CDATA[");
    std::__cxx11::string::append(param_1,param_3);
    std::__cxx11::string::append(param_1,"]]>");
  }
  else {
    if (8 < param_2) {
      if (param_2 == 0x20) {
        std::__cxx11::string::_M_replace(param_1,0,*(uint *)(param_1 + 4),"<!--",4);
        sVar1 = strlen(param_3);
        if ((sVar1 <= 0x7fffffffU - *(int *)(param_1 + 4)) &&
           (std::__cxx11::string::_M_append(param_1,param_3,sVar1),
           2 < 0x7fffffffU - *(int *)(param_1 + 4))) {
          std::__cxx11::string::_M_append(param_1,"-->",3);
          return 1;
        }
      }
      else if (param_2 < 0x21) {
        if (param_2 != 0x10) {
          return 1;
        }
        std::__cxx11::string::_M_replace(param_1,0,*(uint *)(param_1 + 4),"<?",2);
        sVar1 = strlen(param_3);
        if ((sVar1 <= 0x7fffffffU - *(int *)(param_1 + 4)) &&
           (std::__cxx11::string::_M_append(param_1,param_3,sVar1),
           1 < 0x7fffffffU - *(int *)(param_1 + 4))) {
          std::__cxx11::string::_M_append(param_1,"?>",2);
          return 1;
        }
      }
      else {
        if (param_2 == 0x40) {
          sVar1 = strlen(param_3);
          std::__cxx11::string::_M_replace(param_1,0,*(uint *)(param_1 + 4),param_3,sVar1);
          return 1;
        }
        if (param_2 != 0x80) {
          return 1;
        }
        std::__cxx11::string::_M_replace(param_1,0,*(uint *)(param_1 + 4),"</",2);
        sVar1 = strlen(param_3);
        if ((sVar1 <= 0x7fffffffU - *(int *)(param_1 + 4)) &&
           (std::__cxx11::string::_M_append(param_1,param_3,sVar1),
           *(int *)(param_1 + 4) != 0x7fffffff)) {
          std::__cxx11::string::_M_append(param_1,">",1);
          return 1;
        }
      }
LAB_0018bf7c:
                    /* WARNING: Subroutine does not return */
      std::__throw_length_error("basic_string::append");
    }
    if ((param_2 == 2) || (param_2 == 4)) {
      EscapeText_abi_cxx11_((CMarkup *)local_30,param_3,0);
      std::__cxx11::string::operator=(param_1,(string *)local_30);
      if (local_30[0] != auStack_28) {
        operator_delete(local_30[0]);
      }
    }
    else if (param_2 == 1) {
      std::__cxx11::string::_M_replace(param_1,0,*(uint *)(param_1 + 4),"<",1);
      sVar1 = strlen(param_3);
      if ((sVar1 <= 0x7fffffffU - *(int *)(param_1 + 4)) &&
         (std::__cxx11::string::_M_append(param_1,param_3,sVar1),
         1 < 0x7fffffffU - *(int *)(param_1 + 4))) {
        std::__cxx11::string::_M_append(param_1,"/>",2);
        return 1;
      }
      goto LAB_0018bf7c;
    }
  }
  return 1;
}
