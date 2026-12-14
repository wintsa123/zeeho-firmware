// 功能：std::deque<Json::Reader::ErrorInfo>::_M_destroy_data_aux：遍历并析构指定区间内的 ErrorInfo（释放其 message 字符串），正确处理 deque 的分块边界。
// 名称：_M_destroy_data_aux
// 地址：0x72af0
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* std::deque<Json::Reader::ErrorInfo, std::allocator<Json::Reader::ErrorInfo>
   >::_M_destroy_data_aux(std::_Deque_iterator<Json::Reader::ErrorInfo, Json::Reader::ErrorInfo&,
   Json::Reader::ErrorInfo*>, std::_Deque_iterator<Json::Reader::ErrorInfo,
   Json::Reader::ErrorInfo&, Json::Reader::ErrorInfo*>) */

void __thiscall
std::deque<Json::Reader::ErrorInfo,std::allocator<Json::Reader::ErrorInfo>>::_M_destroy_data_aux
          (undefined4 param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  int *piVar7;

  piVar2 = (int *)param_2[3];
  piVar3 = (int *)param_3[3];
  piVar7 = piVar2 + 1;
  if (piVar2 + 1 < piVar3) {
LAB_00072b04:
    do {
      piVar2 = piVar7 + 1;
      iVar5 = *piVar7;
      iVar6 = iVar5 + 0x1e0;
      do {
        while( true ) {
          puVar1 = (undefined4 *)(iVar5 + 0xc);
          pvVar4 = (void *)(iVar5 + 0x14);
          iVar5 = iVar5 + 0x28;
          piVar7 = piVar2;
          if ((void *)*puVar1 == pvVar4) break;
          operator_delete((void *)*puVar1);
          if (iVar6 == iVar5) {
            piVar3 = (int *)param_3[3];
            if (piVar3 <= piVar2) goto LAB_00072b28;
            goto LAB_00072b04;
          }
        }
      } while (iVar6 != iVar5);
      piVar3 = (int *)param_3[3];
    } while (piVar2 < piVar3);
LAB_00072b28:
    piVar2 = (int *)param_2[3];
  }
  iVar5 = *param_2;
  if (piVar3 == piVar2) {
    iVar6 = *param_3;
    while (iVar6 != iVar5) {
      while( true ) {
        puVar1 = (undefined4 *)(iVar5 + 0xc);
        pvVar4 = (void *)(iVar5 + 0x14);
        iVar5 = iVar5 + 0x28;
        if ((void *)*puVar1 == pvVar4) break;
        operator_delete((void *)*puVar1);
        if (iVar6 == iVar5) {
          return;
        }
      }
    }
  }
  else {
    iVar6 = param_2[2];
    while (iVar6 != iVar5) {
      while( true ) {
        puVar1 = (undefined4 *)(iVar5 + 0xc);
        pvVar4 = (void *)(iVar5 + 0x14);
        iVar5 = iVar5 + 0x28;
        if ((void *)*puVar1 == pvVar4) break;
        operator_delete((void *)*puVar1);
        if (iVar6 == iVar5) goto LAB_00072b4c;
      }
    }
LAB_00072b4c:
    iVar6 = *param_3;
    iVar5 = param_3[1];
    while (iVar5 != iVar6) {
      while( true ) {
        puVar1 = (undefined4 *)(iVar5 + 0xc);
        pvVar4 = (void *)(iVar5 + 0x14);
        iVar5 = iVar5 + 0x28;
        if ((void *)*puVar1 != pvVar4) break;
        if (iVar6 == iVar5) {
          return;
        }
      }
      operator_delete((void *)*puVar1);
    }
  }
  return;
}
