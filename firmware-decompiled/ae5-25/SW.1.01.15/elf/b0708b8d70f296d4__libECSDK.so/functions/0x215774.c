// 功能：实现 tree_find_sk：查询、读取或获取所需数据；调用 sk_find、sk_value，根据条件分支处理，返回处理结果。
// 名称：tree_find_sk
// 地址：0x215774
// 组件：libECSDK.so
// 反编译器：Ghidra 12.2

void * tree_find_sk(_STACK *param_1,undefined4 param_2)

{
  int iVar1;
  void *pvVar2;
  undefined1 *local_24 [3];
  undefined1 auStack_18 [4];
  undefined4 local_14;

  local_24[0] = auStack_18;
  local_14 = param_2;
  iVar1 = sk_find(param_1,local_24);
  if (iVar1 == -1) {
    pvVar2 = (void *)0x0;
  }
  else {
    pvVar2 = sk_value(param_1,iVar1);
  }
  return pvVar2;
}
