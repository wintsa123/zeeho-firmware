// 功能：内部函数：作为内部辅助例程执行数据处理；调用 QStyle::visualRect、QCommonStyle::subElementRect、QStyle::proxy、FUN_418a77c0，操作全局量 LAB_418bda32、LAB_418bda5e，根据条件分支处理，读写参数对象字段。
// 名称：FUN_418bd994
// 地址：0x418bd994
// 组件：libQt5Widgets.so.5.3.2
// 反编译器：Ghidra 12.2

undefined4 *
FUN_418bd994(undefined4 *param_1,QStyle *param_2,uint param_3,int *param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  int iVar6;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;

  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  if (param_3 == 0xf) {
LAB_418bda32:
    QStyle::visualRect((QStyle *)&local_30,param_4[3],param_4 + 4);
  }
  else {
    if (param_3 < 0x10) {
      if (param_3 == 0xb) goto LAB_418bda32;
      if (param_3 == 0xd) {
        QCommonStyle::subElementRect((QStyle *)&local_30,param_2,0xc,param_4,param_5);
        *param_1 = local_30;
        param_1[1] = uStack_2c;
        param_1[2] = uStack_28;
        param_1[3] = uStack_24;
        iVar4 = -3;
        iVar2 = 3;
        iVar6 = -3;
        goto LAB_418bda5e;
      }
    }
    else if (param_3 == 0x1e) {
      QCommonStyle::subElementRect((QStyle *)&local_30,param_2,0x1e,param_4,param_5);
      *param_1 = local_30;
      param_1[1] = uStack_2c;
      param_1[2] = uStack_28;
      param_1[3] = uStack_24;
      if (((param_4 == (int *)0x0) || (*param_4 < 2)) || (param_4[1] != 9)) {
        cVar5 = '\0';
      }
      else {
        cVar5 = *(char *)((int)param_4 + 0x37);
      }
      piVar1 = (int *)QStyle::proxy(param_2);
      iVar2 = (**(code **)(*piVar1 + 0x70))(piVar1,0x49,param_4,param_5);
      if (cVar5 != '\0') {
        iVar4 = 0;
        iVar6 = -iVar2;
        iVar3 = 0;
        iVar2 = 0;
        goto LAB_418bda24;
      }
      iVar3 = 0;
      iVar6 = iVar3;
      if (param_4[3] == 0) {
        iVar4 = 0;
        goto LAB_418bda24;
      }
      iVar4 = -iVar2;
      iVar2 = iVar3;
LAB_418bda5e:
      iVar3 = iVar2;
LAB_418bda24:
      FUN_418a77c0(param_1,iVar2,iVar3,iVar4,iVar6);
      return param_1;
    }
    QCommonStyle::subElementRect((QStyle *)&local_30,param_2,param_3,param_4,param_5);
  }
  *param_1 = local_30;
  param_1[1] = uStack_2c;
  param_1[2] = uStack_28;
  param_1[3] = uStack_24;
  return param_1;
}
