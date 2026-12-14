// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_00017c9c、operator_new、network::WMSReplyCommon::WMSReplyCommon、android::RefBase::incStrong、std::__cxx11::string::_M_assign，使用字符串 "WifiServiceImpl"，并访问全局量 LAB_0001e742，按多分支选择处理路径。
// 名称：FUN_0001e6a0
// 地址：0x1e6a0
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 FUN_0001e6a0(undefined4 param_1,int param_2,int *param_3)

{
  WMSReplyCommon *this;
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  code *pcVar4;
  int iVar5;
  WMSReplyCommon *local_6c;
  undefined1 auStack_68 [24];
  undefined1 auStack_50 [24];
  undefined1 *local_38;
  undefined4 local_34;
  undefined1 local_30 [16];

  FUN_00017c9c(auStack_68,"WifiServiceImpl","WifiServiceImpl","processWMServiceCommonItem",0);
  iVar5 = *param_3;
  this = operator_new(0x50);
  network::WMSReplyCommon::WMSReplyCommon(this);
  local_6c = this;
  android::RefBase::incStrong(this + *(int *)(*(int *)this + -0xc));
  switch(*(undefined4 *)(iVar5 + 4)) {
  case 1:
    (**(code **)(**(int **)(param_2 + 4) + 0x20))(&local_38);
    std::__cxx11::string::_M_assign((string *)(local_6c + 0x18));
    goto LAB_0001e742;
  case 2:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x28);
    break;
  case 3:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0xc);
    goto LAB_0001e762;
  case 4:
    local_38 = local_30;
    local_30[0] = 0;
    local_34 = 0;
    uVar1 = (**(code **)(**(int **)(param_2 + 4) + 0x10))
                      (*(int **)(param_2 + 4),iVar5 + 0x18,&local_38);
    std::__cxx11::string::_M_assign((string *)(local_6c + 0x18));
    goto LAB_0001e790;
  case 5:
    pcVar4 = *(code **)(**(int **)(param_2 + 4) + 0x14);
    goto LAB_0001e79e;
  case 6:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x18);
    break;
  case 7:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x1c);
    break;
  case 8:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x2c);
    break;
  case 9:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x30);
    break;
  case 10:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x34);
    break;
  case 0xb:
    uVar1 = (**(code **)(**(int **)(param_2 + 4) + 0x38))
                      (*(int **)(param_2 + 4),iVar5 + 0x18,iVar5 + 0x34,iVar5 + 0x4c,iVar5 + 100);
    goto LAB_0001e8da;
  case 0xc:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x3c);
    break;
  case 0xd:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x40);
    goto LAB_0001e762;
  case 0xe:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x44);
    break;
  case 0xf:
    pcVar4 = *(code **)(**(int **)(param_2 + 4) + 0x48);
LAB_0001e79e:
    uVar1 = (*pcVar4)();
    goto LAB_0001e8da;
  case 0x10:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x58);
    goto LAB_0001e80c;
  case 0x11:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x5c);
LAB_0001e80c:
    iVar5 = *(int *)(iVar5 + 8);
    goto LAB_0001e80e;
  case 0x12:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x60);
    break;
  case 0x13:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 100);
    break;
  case 0x14:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x68);
    goto LAB_0001e830;
  case 0x15:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x6c);
    break;
  case 0x16:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x70);
LAB_0001e830:
    iVar3 = *(int *)(iVar5 + 8);
    goto LAB_0001e832;
  case 0x17:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x74);
    break;
  case 0x18:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x78);
    goto LAB_0001e762;
  case 0x19:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x7c);
    break;
  case 0x1a:
    FUN_0001db54(auStack_50);
    FUN_0001db54(&local_38);
    uVar1 = (**(code **)(**(int **)(param_2 + 4) + 0x80))
                      (*(int **)(param_2 + 4),iVar5 + 0x18,auStack_50,&local_38);
    std::__cxx11::string::_M_assign((string *)(local_6c + 0x18));
    std::__cxx11::string::_M_assign((string *)(local_6c + 0x30));
    *(undefined4 *)(local_6c + 4) = uVar1;
    std::__cxx11::string::_M_dispose();
    goto LAB_0001e742;
  case 0x1b:
    piVar2 = *(int **)(param_2 + 4);
    pcVar4 = *(code **)(*piVar2 + 0x50);
LAB_0001e762:
    iVar3 = iVar5 + 0x34;
LAB_0001e832:
    uVar1 = (*pcVar4)(piVar2,iVar5 + 0x18,iVar3);
    goto LAB_0001e8da;
  case 0x1c:
    local_38 = local_30;
    local_30[0] = 0;
    local_34 = 0;
    uVar1 = (**(code **)(**(int **)(param_2 + 4) + 0x54))
                      (*(int **)(param_2 + 4),iVar5 + 0x18,&local_38);
    std::__cxx11::string::_M_assign((string *)(local_6c + 0x18));
LAB_0001e790:
    *(undefined4 *)(local_6c + 4) = uVar1;
LAB_0001e742:
    std::__cxx11::string::_M_dispose();
    goto LAB_0001e746;
  default:
    if (local_6c != (WMSReplyCommon *)0x0) {
      android::RefBase::decStrong(local_6c + *(int *)(*(int *)local_6c + -0xc));
    }
    local_6c = (WMSReplyCommon *)0x0;
    goto LAB_0001e746;
  }
  iVar5 = iVar5 + 0x18;
LAB_0001e80e:
  uVar1 = (*pcVar4)(piVar2,iVar5);
LAB_0001e8da:
  *(undefined4 *)(local_6c + 4) = uVar1;
LAB_0001e746:
  FUN_0001e682(param_1,&local_6c);
  FUN_0001e668(&local_6c);
  FUN_00017d80(auStack_68);
  return param_1;
}
