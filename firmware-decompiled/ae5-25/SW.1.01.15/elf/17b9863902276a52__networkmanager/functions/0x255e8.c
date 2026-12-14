// 功能：内部函数：作为内部辅助例程处理WLAN 无线网络相关逻辑；调用 FUN_00017c9c、__android_log_print、FUN_00024a48、std::__cxx11::string::_M_dispose、FUN_00024b08，使用字符串 "SupplicantController"，并访问全局量 LAB_00025654，根据条件分支处理。
// 名称：FUN_000255e8
// 地址：0x255e8
// 组件：networkmanager
// 反编译器：Ghidra 12.2

int FUN_000255e8(int *param_1,int param_2,int param_3,char *param_4)

{
  char *pcVar1;
  string *psVar2;
  char *__s;
  int iVar3;
  undefined1 auStack_d0 [24];
  undefined1 *local_b8;
  undefined4 uStack_b4;
  undefined1 local_b0 [16];
  undefined1 *local_a0;
  undefined4 uStack_9c;
  undefined1 local_98 [16];
  char acStack_88 [24];
  string asStack_70 [24];
  string asStack_58 [24];
  string asStack_40 [28];

  FUN_00017c9c(auStack_d0,"SupplicantController","SupplicantController","stationConnect",0);
  local_b8 = local_b0;
  uStack_b4 = 0;
  local_a0 = local_98;
  uStack_9c = 0;
  local_b0[0] = 0;
  local_98[0] = 0;
  if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_3 + 4) == 0)) {
    __android_log_print(6,"SupplicantController","Wifi station connect error param! Break");
  }
  else {
    iVar3 = FUN_00024a48(param_1,param_2,&local_b8);
    if (-1 < iVar3) {
LAB_00025654:
      std::operator+((char *)asStack_40,(string *)"select_network ");
      std::__cxx11::string::operator=((string *)&local_a0,asStack_40);
      std::__cxx11::string::_M_dispose();
      iVar3 = FUN_00024b08(param_1,(string *)&local_a0,1);
      iVar3 = iVar3 >> 0x1f;
      goto LAB_00025944;
    }
    FUN_00024698(asStack_40,"add_network");
    iVar3 = FUN_00024b08(param_1,asStack_40,0);
    std::__cxx11::string::_M_dispose();
    if (-1 < iVar3) {
      __s = (char *)(*param_1 + 0x4c);
      pcVar1 = strchr(__s,0x2c);
      if (0 < (int)pcVar1 - (int)__s) {
        std::__cxx11::string::assign((char *)&local_b8,(uint)__s);
        iVar3 = std::__cxx11::string::find((char)param_2,0x5c);
        if (iVar3 == -1) {
          std::operator+(acStack_88,(string *)"set_network ");
          psVar2 = (string *)std::__cxx11::string::append(acStack_88);
          std::__cxx11::string::string(asStack_70,psVar2);
          psVar2 = (string *)std::__cxx11::string::append(asStack_70);
          std::__cxx11::string::string(asStack_58,psVar2);
          psVar2 = (string *)std::__cxx11::string::append((char *)asStack_58);
        }
        else {
          std::operator+(acStack_88,(string *)"set_network ");
          psVar2 = (string *)std::__cxx11::string::append(acStack_88);
          std::__cxx11::string::string(asStack_70,psVar2);
          psVar2 = (string *)std::__cxx11::string::append(asStack_70);
          std::__cxx11::string::string(asStack_58,psVar2);
          psVar2 = (string *)std::__cxx11::string::append((char *)asStack_58);
        }
        std::__cxx11::string::string(asStack_40,psVar2);
        std::__cxx11::string::operator=((string *)&local_a0,asStack_40);
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        std::__cxx11::string::_M_dispose();
        iVar3 = FUN_00024b08(param_1,(string *)&local_a0,1);
        if (-1 < iVar3) {
          iVar3 = std::__cxx11::string::compare(param_4);
          if (iVar3 == 0) {
            std::operator+((char *)asStack_58,(string *)"set_network ");
            psVar2 = (string *)std::__cxx11::string::append((char *)asStack_58);
LAB_00025920:
            std::__cxx11::string::string(asStack_40,psVar2);
            std::__cxx11::string::operator=((string *)&local_a0,asStack_40);
            std::__cxx11::string::_M_dispose();
LAB_00025858:
            std::__cxx11::string::_M_dispose();
            iVar3 = FUN_00024b08(param_1,(string *)&local_a0,1);
            if (-1 < iVar3) goto LAB_00025654;
          }
          else {
            iVar3 = std::__cxx11::string::compare(param_4);
            if ((iVar3 == 0) || (iVar3 = std::__cxx11::string::compare(param_4), iVar3 == 0)) {
              std::operator+((char *)asStack_58,(string *)"set_network ");
              psVar2 = (string *)std::__cxx11::string::append((char *)asStack_58);
              std::__cxx11::string::string(asStack_40,psVar2);
              std::__cxx11::string::operator=((string *)&local_a0,asStack_40);
              std::__cxx11::string::_M_dispose();
              std::__cxx11::string::_M_dispose();
              iVar3 = FUN_00024b08(param_1,(string *)&local_a0,1);
              if (-1 < iVar3) {
                std::operator+(acStack_88,(string *)"set_network ");
                psVar2 = (string *)std::__cxx11::string::append(acStack_88);
                std::__cxx11::string::string(asStack_70,psVar2);
                psVar2 = (string *)std::__cxx11::string::append(asStack_70);
                std::__cxx11::string::string(asStack_58,psVar2);
                psVar2 = (string *)std::__cxx11::string::append((char *)asStack_58);
                std::__cxx11::string::string(asStack_40,psVar2);
                std::__cxx11::string::operator=((string *)&local_a0,asStack_40);
                std::__cxx11::string::_M_dispose();
                std::__cxx11::string::_M_dispose();
                std::__cxx11::string::_M_dispose();
                goto LAB_00025858;
              }
            }
            else {
              iVar3 = std::__cxx11::string::compare(param_4);
              if (iVar3 != 0) goto LAB_00025654;
              std::operator+((char *)asStack_58,(string *)"set_network ");
              psVar2 = (string *)std::__cxx11::string::append((char *)asStack_58);
              std::__cxx11::string::string(asStack_40,psVar2);
              std::__cxx11::string::operator=((string *)&local_a0,asStack_40);
              std::__cxx11::string::_M_dispose();
              std::__cxx11::string::_M_dispose();
              iVar3 = FUN_00024b08(param_1,(string *)&local_a0,1);
              if (-1 < iVar3) {
                std::operator+(acStack_88,(string *)"set_network ");
                psVar2 = (string *)std::__cxx11::string::append(acStack_88);
                std::__cxx11::string::string(asStack_70,psVar2);
                psVar2 = (string *)std::__cxx11::string::append(asStack_70);
                std::__cxx11::string::string(asStack_58,psVar2);
                psVar2 = (string *)std::__cxx11::string::append((char *)asStack_58);
                std::__cxx11::string::string(asStack_40,psVar2);
                std::__cxx11::string::operator=((string *)&local_a0,asStack_40);
                std::__cxx11::string::_M_dispose();
                std::__cxx11::string::_M_dispose();
                std::__cxx11::string::_M_dispose();
                std::__cxx11::string::_M_dispose();
                iVar3 = FUN_00024b08(param_1,(string *)&local_a0,1);
                if (-1 < iVar3) {
                  std::operator+((char *)asStack_58,(string *)"set_network ");
                  psVar2 = (string *)std::__cxx11::string::append((char *)asStack_58);
                  goto LAB_00025920;
                }
              }
            }
          }
        }
      }
    }
  }
  iVar3 = -1;
LAB_00025944:
  std::__cxx11::string::_M_dispose();
  std::__cxx11::string::_M_dispose();
  FUN_00017d80(auStack_d0);
  return iVar3;
}
