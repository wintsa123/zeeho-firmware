// 功能：内部函数：作为内部辅助例程执行数据处理；调用 operator_new、network::NMSReplyCommon::NMSReplyCommon、android::RefBase::incStrong、std::__cxx11::string::_M_assign、std::__cxx11::string::_M_dispose，操作全局量 LAB_0001896a、LAB_0001898a，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_000188f6
// 地址：0x188f6
// 组件：networkmanager
// 反编译器：Ghidra 12.2

undefined4 * FUN_000188f6(undefined4 *param_1,int param_2,int *param_3)

{
  NMSReplyCommon *pNVar1;
  undefined4 uVar2;
  int *piVar3;
  NMSReplyCommon *pNVar4;
  code *pcVar5;
  int iVar6;
  NMSReplyCommon *local_34;
  undefined1 auStack_30 [24];

  iVar6 = *param_3;
  pNVar1 = operator_new(0x50);
  network::NMSReplyCommon::NMSReplyCommon(pNVar1);
  local_34 = pNVar1;
  android::RefBase::incStrong(pNVar1 + *(int *)(*(int *)pNVar1 + -0xc));
  pNVar1 = local_34;
  switch(*(undefined4 *)(iVar6 + 4)) {
  case 1:
    pcVar5 = *(code **)(**(int **)(param_2 + 4) + 0x10);
    break;
  case 2:
    pcVar5 = *(code **)(**(int **)(param_2 + 4) + 0x14);
    break;
  case 3:
    (**(code **)(**(int **)(param_2 + 4) + 8))(auStack_30);
    std::__cxx11::string::_M_assign((string *)(local_34 + 0x18));
    std::__cxx11::string::_M_dispose();
    goto LAB_0001896a;
  case 4:
    piVar3 = *(int **)(param_2 + 4);
    pcVar5 = *(code **)(*piVar3 + 0x18);
    goto LAB_0001898a;
  case 5:
    piVar3 = *(int **)(param_2 + 4);
    pcVar5 = *(code **)(*piVar3 + 0x1c);
LAB_0001898a:
    uVar2 = (*pcVar5)(piVar3,iVar6 + 0x18);
    goto LAB_000189e8;
  case 6:
    pcVar5 = *(code **)(**(int **)(param_2 + 4) + 0x20);
    break;
  case 7:
    uVar2 = (**(code **)(**(int **)(param_2 + 4) + 0x24))
                      (*(int **)(param_2 + 4),*(undefined4 *)(iVar6 + 8),local_34 + 0x18,
                       local_34 + 0x30);
    goto LAB_000189e8;
  case 8:
    piVar3 = *(int **)(param_2 + 4);
    pNVar4 = (NMSReplyCommon *)(iVar6 + 0x34);
    pcVar5 = *(code **)(*piVar3 + 0x28);
    goto LAB_000189c8;
  case 9:
    piVar3 = *(int **)(param_2 + 4);
    pcVar5 = *(code **)(*piVar3 + 0x2c);
    goto LAB_000189d8;
  case 10:
    piVar3 = *(int **)(param_2 + 4);
    pcVar5 = *(code **)(*piVar3 + 0x30);
LAB_000189d8:
    pNVar4 = local_34 + 0x18;
LAB_000189c8:
    uVar2 = (*pcVar5)(piVar3,iVar6 + 0x18,pNVar4);
    goto LAB_000189e8;
  default:
    if (local_34 != (NMSReplyCommon *)0x0) {
      android::RefBase::decStrong(local_34 + *(int *)(*(int *)local_34 + -0xc));
    }
    local_34 = (NMSReplyCommon *)0x0;
    goto LAB_0001896a;
  }
  uVar2 = (*pcVar5)();
LAB_000189e8:
  *(undefined4 *)(pNVar1 + 4) = uVar2;
LAB_0001896a:
  *param_1 = local_34;
  if (local_34 != (NMSReplyCommon *)0x0) {
    android::RefBase::incStrong(local_34 + *(int *)(*(int *)local_34 + -0xc));
  }
  FUN_000188dc(&local_34);
  return param_1;
}
