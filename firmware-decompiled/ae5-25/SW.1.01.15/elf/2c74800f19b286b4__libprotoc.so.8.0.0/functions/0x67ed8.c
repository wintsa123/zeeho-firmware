// 功能：实现 EscapeJavadoc：处理相关业务逻辑；调用 google::protobuf::compiler::java::EscapeJavadoc、std::__cxx11::string::reserve、std::__cxx11::string::_M_append、std::__cxx11::string::_M_mutate、std::__throw_length_error，使用字符串 "basic_string::append"，并访问全局量 LAB_00068132，按多分支选择处理路径。
// 名称：EscapeJavadoc
// 地址：0x67ed8
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::java::EscapeJavadoc(std::__cxx11::string const&) */

java * __thiscall google::protobuf::compiler::java::EscapeJavadoc(java *this,string *param_1)

{
  java jVar1;
  java jVar2;
  uint uVar3;
  java *pjVar4;
  uint uVar5;
  java *pjVar6;
  uint uVar7;
  uint uVar8;

  *(undefined4 *)(this + 4) = 0;
  this[8] = (java)0x0;
  pjVar6 = this + 8;
  *(java **)this = pjVar6;
  std::__cxx11::string::reserve((uint)this);
  if (*(int *)(param_1 + 4) != 0) {
    uVar5 = 0;
    jVar2 = (java)0x2a;
    do {
      jVar1 = *(java *)(*(int *)param_1 + uVar5);
      switch(jVar1) {
      case (java)0x26:
        if (0x3fffffffU - *(int *)(this + 4) < 5) goto LAB_00068132;
        std::__cxx11::string::_M_append((char *)this,0x896e4);
        break;
      default:
        pjVar4 = *(java **)this;
        uVar8 = *(uint *)(this + 4);
        uVar7 = uVar8 + 1;
        if (pjVar6 == pjVar4) {
          uVar3 = 0xf;
        }
        else {
          uVar3 = *(uint *)(this + 8);
        }
        if (uVar3 < uVar7) {
          std::__cxx11::string::_M_mutate((uint)this,uVar8,(char *)0x0,0);
          pjVar4 = *(java **)this;
        }
        pjVar4[uVar8] = jVar1;
        *(uint *)(this + 4) = uVar7;
        *(undefined1 *)(*(int *)this + uVar7) = 0;
        break;
      case (java)0x2a:
        if (jVar2 == (java)0x2f) {
          if (0x3fffffffU - *(int *)(this + 4) < 5) {
LAB_0006810a:
            std::__throw_length_error("basic_string::append");
LAB_00068112:
            std::__throw_length_error("basic_string::append");
            goto LAB_0006811a;
          }
          std::__cxx11::string::_M_append((char *)this,0x896bc);
        }
        else {
          pjVar4 = *(java **)this;
          uVar8 = *(uint *)(this + 4);
          uVar7 = uVar8 + 1;
          if (pjVar6 == pjVar4) {
            uVar3 = 0xf;
          }
          else {
            uVar3 = *(uint *)(this + 8);
          }
          if (uVar3 < uVar7) {
            std::__cxx11::string::_M_mutate((uint)this,uVar8,(char *)0x0,0);
            pjVar4 = *(java **)this;
            jVar2 = (java)0x2a;
          }
          else {
            jVar2 = (java)0x2a;
          }
LAB_00067fc8:
          pjVar4[uVar8] = jVar2;
          *(uint *)(this + 4) = uVar7;
          *(undefined1 *)(*(int *)this + uVar7) = 0;
        }
        break;
      case (java)0x2f:
        if (jVar2 != (java)0x2a) {
          pjVar4 = *(java **)this;
          uVar8 = *(uint *)(this + 4);
          uVar7 = uVar8 + 1;
          if (pjVar6 == pjVar4) {
            uVar3 = 0xf;
          }
          else {
            uVar3 = *(uint *)(this + 8);
          }
          if (uVar3 < uVar7) {
            std::__cxx11::string::_M_mutate((uint)this,uVar8,(char *)0x0,0);
            pjVar4 = *(java **)this;
            jVar2 = (java)0x2f;
          }
          else {
            jVar2 = (java)0x2f;
          }
          goto LAB_00067fc8;
        }
        if (0x3fffffffU - *(int *)(this + 4) < 5) goto LAB_00068112;
        std::__cxx11::string::_M_append((char *)this,0x896c4);
        break;
      case (java)0x3c:
        if (0x3fffffffU - *(int *)(this + 4) < 4) {
LAB_00068122:
          std::__throw_length_error("basic_string::append");
LAB_0006812a:
          std::__throw_length_error("basic_string::append");
LAB_00068132:
          std::__throw_length_error("basic_string::append");
          if (pjVar6 != *(java **)this) {
            operator_delete(*(java **)this);
          }
                    /* WARNING: Subroutine does not return */
          __cxa_end_cleanup();
        }
        std::__cxx11::string::_M_append((char *)this,0x896d4);
        break;
      case (java)0x3e:
        if (0x3fffffffU - *(int *)(this + 4) < 4) goto LAB_0006812a;
        std::__cxx11::string::_M_append((char *)this,0x896dc);
        break;
      case (java)0x40:
        if (jVar2 != (java)0x7b) {
          pjVar4 = *(java **)this;
          uVar8 = *(uint *)(this + 4);
          uVar7 = uVar8 + 1;
          if (pjVar6 == pjVar4) {
            uVar3 = 0xf;
          }
          else {
            uVar3 = *(uint *)(this + 8);
          }
          if (uVar3 < uVar7) {
            std::__cxx11::string::_M_mutate((uint)this,uVar8,(char *)0x0,0);
            pjVar4 = *(java **)this;
          }
          jVar2 = (java)0x40;
          goto LAB_00067fc8;
        }
        if (0x3fffffffU - *(int *)(this + 4) < 5) {
          std::__throw_length_error("basic_string::append");
          goto LAB_0006810a;
        }
        std::__cxx11::string::_M_append((char *)this,0x896cc);
        break;
      case (java)0x5c:
        if (0x3fffffffU - *(int *)(this + 4) < 5) {
LAB_0006811a:
          std::__throw_length_error("basic_string::append");
          goto LAB_00068122;
        }
        std::__cxx11::string::_M_append((char *)this,0x896ec);
      }
      uVar5 = uVar5 + 1;
      jVar2 = jVar1;
    } while (uVar5 < *(uint *)(param_1 + 4));
  }
  return this;
}
