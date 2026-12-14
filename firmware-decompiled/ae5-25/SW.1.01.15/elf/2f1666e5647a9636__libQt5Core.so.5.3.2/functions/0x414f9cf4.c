// 功能：内部函数：作为内部辅助例程执行数据处理；调用 FUN_414fb248、FUN_414fae62、FUN_414f9aa4、FUN_414fad2c、FUN_414fb0c6，操作全局量 LAB_414f9dc8、DAT_414f8f13，按多分支选择处理路径，读写参数对象字段。
// 名称：FUN_414f9cf4
// 地址：0x414f9cf4
// 组件：libQt5Core.so.5.3.2
// 反编译器：Ghidra 12.2

void FUN_414f9cf4(int *param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 *local_30;
  undefined1 *apuStack_2c [2];

  iVar1 = param_1[1];
  local_30 = QArrayData::shared_null;
  apuStack_2c[0] = QArrayData::shared_null;
  if (iVar1 == 0) {
    fVar3 = -1.0;
    fVar4 = -1.0;
    fVar5 = -1.0;
  }
  else {
    fVar5 = *(float *)(iVar1 + 0xc);
    fVar4 = *(float *)(iVar1 + 8);
    fVar3 = *(float *)(iVar1 + 0x10);
    FUN_414fb248(&local_30);
    FUN_414fae62(apuStack_2c,param_1[1] + 0x18);
    if ((int *)param_1[1] != (int *)0x0) {
      (**(code **)(*(int *)param_1[1] + 4))();
    }
    param_1[1] = 0;
  }
  if ((((param_2 - 0x1dU < 0xc) || (param_2 - 0x2dU < 2)) || (fVar5 != -1.0)) ||
     (((fVar4 != -1.0 || (fVar3 != -1.0)) || (*(int *)(local_30 + 4) != 0)))) {
    iVar1 = FUN_414f9aa4(param_2);
    param_1[1] = iVar1;
    if (fVar5 != -1.0) {
      *(float *)(iVar1 + 0xc) = fVar5;
    }
    if (fVar4 != -1.0) {
      *(float *)(iVar1 + 8) = fVar4;
    }
    if (fVar3 != -1.0) {
      *(float *)(iVar1 + 0x10) = fVar3;
    }
    FUN_414fb248(iVar1 + 0x14,&local_30);
    FUN_414fae62(param_1[1] + 0x18,apuStack_2c);
switchD_414f9dee_caseD_1d:
    pcVar2 = (code *)0x0;
  }
  else {
    if (param_2 == 0x2f) goto LAB_414f9dc8;
    switch(param_2) {
    case 0:
      pcVar2 = (code *)&DAT_414f8f13;
      break;
    case 1:
      pcVar2 = (code *)&LAB_414f8f14_1;
      break;
    case 2:
      pcVar2 = (code *)&LAB_414f8f1a_1;
      break;
    case 3:
      pcVar2 = (code *)&LAB_414f8f28_1;
      break;
    case 4:
      pcVar2 = (code *)&LAB_414f92e0_1;
      break;
    case 5:
      pcVar2 = (code *)&LAB_414f8f5e_1;
      break;
    case 6:
      pcVar2 = FUN_414f8f68 + 1;
      break;
    case 7:
      pcVar2 = (code *)&LAB_414f8f7e_1;
      break;
    case 8:
      pcVar2 = (code *)&LAB_414f931a_1;
      break;
    case 9:
      pcVar2 = (code *)&LAB_414f8fc4_1;
      break;
    case 10:
      pcVar2 = FUN_414f8fd2 + 1;
      break;
    case 0xb:
      pcVar2 = (code *)&LAB_414f8fec_1;
      break;
    case 0xc:
      pcVar2 = (code *)&LAB_414f9356_1;
      break;
    case 0xd:
      pcVar2 = FUN_414f903a + 1;
      break;
    case 0xe:
      pcVar2 = FUN_414f904c + 1;
      break;
    case 0xf:
      pcVar2 = (code *)&LAB_414f906a_1;
      break;
    case 0x10:
      pcVar2 = (code *)&LAB_414f9396_1;
      break;
    case 0x11:
      pcVar2 = FUN_414f940e + 1;
      break;
    case 0x12:
      pcVar2 = FUN_414f91b0 + 1;
      break;
    case 0x13:
      pcVar2 = (code *)&LAB_414f92b0_1;
      break;
    case 0x14:
      pcVar2 = (code *)&LAB_414f9450_1;
      break;
    case 0x15:
      pcVar2 = FUN_414f9570 + 1;
      break;
    case 0x16:
      pcVar2 = FUN_414f9524 + 1;
      break;
    case 0x17:
      pcVar2 = (code *)&LAB_414f9490_1;
      break;
    case 0x18:
      pcVar2 = (code *)&LAB_414f95ac_1;
      break;
    case 0x19:
      pcVar2 = FUN_414f9240 + 1;
      break;
    case 0x1a:
      pcVar2 = FUN_414f922c + 1;
      break;
    case 0x1b:
      pcVar2 = (code *)&LAB_414f91d0_1;
      break;
    case 0x1c:
      pcVar2 = (code *)&LAB_414f93ce_1;
      break;
    default:
      goto switchD_414f9dee_caseD_1d;
    case 0x29:
      pcVar2 = (code *)&LAB_414f9606_1;
      break;
    case 0x2a:
      pcVar2 = (code *)&LAB_414f9150_1;
      break;
    case 0x2b:
      pcVar2 = (code *)&LAB_414f910c_1;
      break;
    case 0x2c:
      pcVar2 = (code *)&LAB_414f9268_1;
    }
  }
  param_1[2] = (int)pcVar2;
LAB_414f9dc8:
  *param_1 = param_2;
  FUN_414fad2c(apuStack_2c);
  FUN_414fb0c6(&local_30);
  return;
}
