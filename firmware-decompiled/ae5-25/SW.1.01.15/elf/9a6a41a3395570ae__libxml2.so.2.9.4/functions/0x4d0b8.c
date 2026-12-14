// 功能：实现 xmlSetProp：设置、写入或发送数据；调用 FUN_000473c0、xmlStrndup、xmlSearchNs、xmlSetNsProp，根据条件分支处理，读写参数对象字段，返回处理结果。
// 名称：xmlSetProp
// 地址：0x4d0b8
// 组件：libxml2.so.2.9.4
// 反编译器：Ghidra 12.2

undefined4 xmlSetProp(int param_1,char *param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_24;

  if (param_1 == 0 || param_2 == (char *)0x0) {
    return 0;
  }
  uVar4 = 0;
  if (*(int *)(param_1 + 4) == 1) {
    if ((*param_2 != ':') && (iVar1 = FUN_000473c0(param_2,&local_24), iVar1 != 0)) {
      iVar2 = xmlStrndup(param_2,local_24);
      iVar3 = xmlSearchNs(*(undefined4 *)(param_1 + 0x20),param_1,iVar2);
      if (iVar2 != 0) {
        (*xmlFree)(iVar2);
      }
      if (iVar3 != 0) {
        uVar4 = xmlSetNsProp(param_1,iVar3,iVar1,param_3);
        return uVar4;
      }
    }
    uVar4 = xmlSetNsProp(param_1,0,param_2,param_3);
  }
  return uVar4;
}
