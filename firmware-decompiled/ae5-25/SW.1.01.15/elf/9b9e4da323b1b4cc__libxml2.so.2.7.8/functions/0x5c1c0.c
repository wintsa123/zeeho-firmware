// 功能：实现 xmlXPathPopNodeSet：设置、写入或发送数据；调用 xmlXPathErr、valuePop、FUN_0005c024，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlXPathPopNodeSet
// 地址：0x5c1c0
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

undefined4 xmlXPathPopNodeSet(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;

  uVar3 = 0;
  if (param_1 != 0) {
    if (*(uint **)(param_1 + 0x10) == (uint *)0x0) {
      xmlXPathErr(param_1,10,param_3,param_4,param_4);
      *(undefined4 *)(param_1 + 8) = 10;
      uVar3 = 0;
    }
    else {
      uVar2 = **(uint **)(param_1 + 0x10) & 0xfffffff7;
      if (uVar2 != 1) {
        xmlXPathErr(param_1,0xb,param_3,uVar2,param_4);
        *(undefined4 *)(param_1 + 8) = 0xb;
        return 0;
      }
      iVar1 = valuePop();
      uVar3 = *(undefined4 *)(iVar1 + 4);
      *(undefined4 *)(iVar1 + 4) = 0;
      FUN_0005c024(*(undefined4 *)(param_1 + 0xc),iVar1);
    }
  }
  return uVar3;
}
