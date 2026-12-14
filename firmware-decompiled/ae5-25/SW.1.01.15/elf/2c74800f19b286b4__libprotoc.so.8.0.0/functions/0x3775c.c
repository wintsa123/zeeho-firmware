// 功能：实现 WriteAllToDisk：设置、写入或发送数据；调用 google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::WriteAllToDisk、access、google::protobuf::SplitStringUsing、std::__cxx11::string::_M_construct<char*>、std::__cxx11::string::_M_append，使用字符串 ": while trying …
// 名称：WriteAllToDisk
// 地址：0x3775c
// 组件：libprotoc.so.8.0.0
// 反编译器：Ghidra 12.2

/* google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::WriteAllToDisk(std::__cxx11::string
   const&) */

undefined4 __thiscall
google::protobuf::compiler::CommandLineInterface::GeneratorContextImpl::WriteAllToDisk
          (GeneratorContextImpl *this,string *param_1)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  ssize_t sVar4;
  size_t sVar5;
  int *piVar6;
  ostream *poVar7;
  char *pcVar8;
  uint uVar9;
  void *__buf;
  size_t sVar10;
  uint uVar11;
  int __errnum;
  uint uVar12;
  void *pvVar13;
  void *pvVar14;
  uint uVar15;
  void *pvVar16;
  uint *unaff_r10;
  undefined4 local_70;
  _Rb_tree_node_base *local_6c;
  void *local_4c;
  void *pvStack_48;
  undefined4 local_44;
  uint *local_40;
  uint local_3c;
  uint local_38 [5];

  if (this[0x20] == (GeneratorContextImpl)0x0) {
    local_70 = 0;
    if ((*(int *)(param_1 + 4) == 0) || (iVar3 = access(*(char **)param_1,0), iVar3 != -1)) {
      local_6c = *(_Rb_tree_node_base **)(this + 0x10);
      if (local_6c != (_Rb_tree_node_base *)(this + 8)) {
        do {
          __buf = (void *)**(undefined4 **)(local_6c + 0x28);
          sVar10 = (*(undefined4 **)(local_6c + 0x28))[1];
          local_4c = (void *)0x0;
          pvStack_48 = (void *)0x0;
          local_44 = 0;
          google::protobuf::SplitStringUsing((string *)(local_6c + 0x10),"/",(vector *)&local_4c);
          unaff_r10 = local_38;
          local_40 = unaff_r10;
          std::__cxx11::string::_M_construct<char*>
                    (&local_40,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
          if ((int)pvStack_48 - (int)local_4c != 0x18) {
            uVar11 = 0;
            uVar15 = uVar11;
            do {
              std::__cxx11::string::_M_append((char *)&local_40,*(uint *)((int)local_4c + uVar11));
              iVar3 = mkdir((char *)local_40,0x1ff);
              if ((iVar3 != 0) && (piVar6 = __errno_location(), *piVar6 != 0x11)) {
                poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                                   ((ostream *)&std::cerr,*(char **)(local_6c + 0x10),
                                    *(int *)(local_6c + 0x14));
                std::__ostream_insert<char,std::char_traits<char>>
                          (poVar7,": while trying to create directory ",0x23);
                poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                                   (poVar7,(char *)local_40,local_3c);
                std::__ostream_insert<char,std::char_traits<char>>(poVar7,": ",2);
                pcVar8 = strerror(*piVar6);
                if (pcVar8 == (char *)0x0) {
                  std::ios::clear(poVar7 + *(int *)(*(int *)poVar7 + -0xc),
                                  *(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0x14) | 1);
                }
                else {
                  sVar5 = strlen(pcVar8);
                  std::__ostream_insert<char,std::char_traits<char>>(poVar7,pcVar8,sVar5);
                }
                piVar6 = *(int **)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0x7c);
                if (piVar6 == (int *)0x0) {
                  std::__throw_bad_cast();
                  if (local_40 != unaff_r10) {
                    operator_delete(local_40);
                  }
                    /* WARNING: Subroutine does not return */
                  __cxa_end_cleanup();
                }
                if ((char)piVar6[7] == '\0') {
                  std::ctype<char>::_M_widen_init();
                  if (*(code **)(*piVar6 + 0x18) != std::ctype<char>::do_widen) {
                    (**(code **)(*piVar6 + 0x18))(piVar6,10);
                  }
                }
                std::ostream::put((char)poVar7);
                std::ostream::flush();
                bVar1 = false;
                goto LAB_0003787c;
              }
              uVar2 = local_3c;
              uVar12 = local_3c + 1;
              if (local_40 == unaff_r10) {
                uVar9 = 0xf;
              }
              else {
                uVar9 = local_38[0];
              }
              if (uVar9 < uVar12) {
                std::__cxx11::string::_M_mutate((uint)&local_40,local_3c,(char *)0x0,0);
              }
              *(undefined1 *)((int)local_40 + uVar2) = 0x2f;
              uVar15 = uVar15 + 1;
              uVar11 = uVar11 + 0x18;
              *(undefined1 *)((int)local_40 + uVar12) = 0;
              local_3c = uVar12;
            } while (uVar15 < ((int)pvStack_48 - (int)local_4c >> 3) * -0x55555555 - 1U);
          }
          bVar1 = true;
LAB_0003787c:
          if (local_40 != unaff_r10) {
            operator_delete(local_40);
          }
          pvVar16 = pvStack_48;
          if (local_4c != pvStack_48) {
            pvVar13 = (void *)((int)local_4c + 8);
            pvVar14 = local_4c;
            do {
              if (*(void **)((int)pvVar13 + -8) != pvVar13) {
                operator_delete(*(void **)((int)pvVar13 + -8));
              }
              pvVar14 = (void *)((int)pvVar14 + 0x18);
              pvVar13 = (void *)((int)pvVar13 + 0x18);
            } while (pvVar16 != pvVar14);
            pvVar16 = local_4c;
          }
          if (pvVar16 != (void *)0x0) {
            operator_delete(pvVar16);
          }
          if (!bVar1) {
            return 0;
          }
          local_40 = unaff_r10;
          std::__cxx11::string::_M_construct<char*>
                    (&local_40,*(int *)param_1,*(int *)(param_1 + 4) + *(int *)param_1,0);
          std::__cxx11::string::_M_append((char *)&local_40,*(uint *)(local_6c + 0x10));
          while (iVar3 = open((char *)local_40,0x241,0x1b6), iVar3 < 0) {
            piVar6 = __errno_location();
            __errnum = *piVar6;
            if (__errnum != 4) {
              poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                                 ((ostream *)&std::cerr,(char *)local_40,local_3c);
              std::__ostream_insert<char,std::char_traits<char>>(poVar7,": ",2);
              goto LAB_00037a6c;
            }
          }
          if (0 < (int)sVar10) {
LAB_00037914:
            while( true ) {
              sVar4 = write(iVar3,__buf,sVar10);
              if (-1 < sVar4) break;
              piVar6 = __errno_location();
              __errnum = *piVar6;
              if (__errnum != 4) {
                poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                                   ((ostream *)&std::cerr,(char *)local_40,local_3c);
                std::__ostream_insert<char,std::char_traits<char>>(poVar7,": write: ",9);
LAB_00037a6c:
                pcVar8 = strerror(__errnum);
                if (pcVar8 == (char *)0x0) {
                  std::ios::clear(poVar7 + *(int *)(*(int *)poVar7 + -0xc),
                                  *(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0x14) | 1);
                }
                else {
                  sVar10 = strlen(pcVar8);
                  std::__ostream_insert<char,std::char_traits<char>>(poVar7,pcVar8,sVar10);
                }
                goto LAB_00037a1c;
              }
            }
            if (sVar4 != 0) goto code_r0x00037924;
            poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                               ((ostream *)&std::cerr,(char *)local_40,local_3c);
            std::__ostream_insert<char,std::char_traits<char>>
                      (poVar7,": write() returned zero?",0x18);
            piVar6 = *(int **)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0x7c);
            if (piVar6 == (int *)0x0) goto LAB_00037baa;
            if ((char)piVar6[7] == '\0') {
              std::ctype<char>::_M_widen_init();
              if (*(code **)(*piVar6 + 0x18) != std::ctype<char>::do_widen) {
                (**(code **)(*piVar6 + 0x18))(piVar6,10);
              }
            }
            std::ostream::put((char)poVar7);
            std::ostream::flush();
            goto LAB_00037a1c;
          }
LAB_0003792c:
          iVar3 = close(iVar3);
          if (iVar3 != 0) {
            piVar6 = __errno_location();
            iVar3 = *piVar6;
            poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                               ((ostream *)&std::cerr,(char *)local_40,local_3c);
            std::__ostream_insert<char,std::char_traits<char>>(poVar7,": close: ",9);
            pcVar8 = strerror(iVar3);
            if (pcVar8 == (char *)0x0) goto LAB_00037bae;
            sVar10 = strlen(pcVar8);
            std::__ostream_insert<char,std::char_traits<char>>(poVar7,pcVar8,sVar10);
            goto LAB_00037a1c;
          }
          if (local_40 != unaff_r10) {
            operator_delete(local_40);
          }
          local_6c = (_Rb_tree_node_base *)std::_Rb_tree_increment(local_6c);
        } while (local_6c != (_Rb_tree_node_base *)(this + 8));
      }
      local_70 = 1;
    }
    else {
      poVar7 = std::__ostream_insert<char,std::char_traits<char>>
                         ((ostream *)&std::cerr,*(char **)param_1,*(int *)(param_1 + 4));
      std::__ostream_insert<char,std::char_traits<char>>(poVar7,": ",2);
      piVar6 = __errno_location();
      pcVar8 = strerror(*piVar6);
      if (pcVar8 == (char *)0x0) {
        std::ios::clear(poVar7 + *(int *)(*(int *)poVar7 + -0xc),
                        *(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0x14) | 1);
      }
      else {
        sVar10 = strlen(pcVar8);
        std::__ostream_insert<char,std::char_traits<char>>(poVar7,pcVar8,sVar10);
      }
      piVar6 = *(int **)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0x7c);
      if (piVar6 == (int *)0x0) {
        std::__throw_bad_cast();
LAB_00037baa:
        poVar7 = (ostream *)0x0;
        std::__throw_bad_cast();
LAB_00037bae:
        std::ios::clear(poVar7 + *(int *)(*(int *)poVar7 + -0xc),
                        *(uint *)(poVar7 + *(int *)(*(int *)poVar7 + -0xc) + 0x14) | 1);
LAB_00037a1c:
        if (local_40 != unaff_r10) {
          operator_delete(local_40);
          return 0;
        }
      }
      else {
        if ((char)piVar6[7] == '\0') {
          std::ctype<char>::_M_widen_init();
          if (*(code **)(*piVar6 + 0x18) != std::ctype<char>::do_widen) {
            (**(code **)(*piVar6 + 0x18))(piVar6,10);
          }
        }
        std::ostream::put((char)poVar7);
        std::ostream::flush();
      }
    }
  }
  else {
    local_70 = 0;
  }
  return local_70;
code_r0x00037924:
  sVar10 = sVar10 - sVar4;
  __buf = (void *)((int)__buf + sVar4);
  if ((int)sVar10 < 1) goto LAB_0003792c;
  goto LAB_00037914;
}
