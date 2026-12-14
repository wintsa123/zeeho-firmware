// 功能：实现 xmlSAX2Reference：处理相关业务逻辑；调用 xmlNewCharRef、xmlNewReference、xmlAddChild、xmlFreeNode，根据条件分支处理，读写参数对象字段。
// 名称：xmlSAX2Reference
// 地址：0x9c358
// 组件：libxml2.so.2.7.8
// 反编译器：Ghidra 12.2

void xmlSAX2Reference(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r2;
  undefined8 uVar2;

  if (param_1 != 0) {
    if (*param_2 == '#') {
      uVar1 = xmlNewCharRef();
    }
    else {
      uVar1 = xmlNewReference(*(undefined4 *)(param_1 + 8));
    }
    uVar2 = xmlAddChild(*(undefined4 *)(param_1 + 0x34),uVar1);
    if ((int)uVar2 == 0) {
      xmlFreeNode(uVar1,(int)((ulonglong)uVar2 >> 0x20),extraout_r2,param_4);
      return;
    }
  }
  return;
}
