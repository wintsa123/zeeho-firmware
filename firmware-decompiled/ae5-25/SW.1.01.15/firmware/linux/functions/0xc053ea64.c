// 功能：解析并映射设备的 struct resource：拒绝 IORESOURCE_MEM 之外的类型，用 __devm_request_region 申请区域再 devm_ioremap 映射，出错时 dev_err 打印并用 __devm_release_region 释放。
// 名称：devm_ioremap_resource
// 地址：0xc053ea64
// 组件：Linux
// 反编译器：Ghidra 12.2

int devm_ioremap_resource(int param_1,int *param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;

  if (param_1 == 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(2,0xc053eaf2);
    (*pcVar1)();
  }
  if ((param_2 == (int *)0x0) || ((param_2[3] & 0x1f00U) != 0x200)) {
    dev_err(param_1,"invalid resource\n");
    iVar2 = -0x16;
  }
  else {
    iVar2 = param_2[2];
    iVar3 = (param_2[1] + 1) - *param_2;
    if ((iVar2 == 0) && (iVar2 = *(int *)(param_1 + 0x2c), iVar2 == 0)) {
      iVar2 = *(int *)(param_1 + 8);
    }
    iVar2 = __devm_request_region(param_1,&DAT_c0807838,*param_2,iVar3,iVar2);
    if (iVar2 == 0) {
      dev_err(param_1,"can\'t request region for resource %pR\n",param_2);
      iVar2 = -0x10;
    }
    else {
      iVar2 = devm_ioremap(param_1,*param_2,iVar3);
      if (iVar2 == 0) {
        dev_err(param_1,"ioremap failed for resource %pR\n",param_2);
        __devm_release_region(param_1,&DAT_c0807838,*param_2,iVar3);
        iVar2 = -0xc;
      }
    }
  }
  return iVar2;
}
