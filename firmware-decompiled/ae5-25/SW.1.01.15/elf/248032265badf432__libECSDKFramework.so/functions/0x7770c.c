// 功能：Json::Value::toStyledString：用默认 StreamWriterBuilder 的 writeString 序列化 Value，若含注释则在结果前加换行，最后补齐结尾换行。
// 名称：toStyledString[abi:cxx11]
// 地址：0x7770c
// 组件：libECSDKFramework.so
// 反编译器：Ghidra 12.2

/* Json::Value::toStyledString[abi:cxx11]() const */

void Json::Value::toStyledString_abi_cxx11_(void)

{
  int *in_r0;
  int iVar1;
  Value *in_r1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *local_50 [2];
  undefined1 auStack_48 [16];
  StreamWriterBuilder aSStack_38 [32];

  StreamWriterBuilder::StreamWriterBuilder(aSStack_38);
  iVar1 = hasComment();
  if (iVar1 == 0) {
    *in_r0 = (int)(in_r0 + 2);
  }
  else {
    *in_r0 = (int)(in_r0 + 2);
    *(char *)(in_r0 + 2) = '\n';
  }
  uVar4 = (uint)(iVar1 != 0);
  in_r0[1] = uVar4;
  *(char *)((int)(in_r0 + 2) + uVar4) = '\0';
  writeString_abi_cxx11_((Json *)local_50,(Factory *)aSStack_38,in_r1);
  std::__cxx11::string::_M_append((char *)in_r0,(uint)local_50[0]);
  if (local_50[0] != auStack_48) {
    operator_delete(local_50[0]);
  }
  piVar3 = (int *)*in_r0;
  uVar5 = in_r0[1];
  uVar4 = uVar5 + 1;
  if (in_r0 + 2 == piVar3) {
    uVar2 = 0xf;
  }
  else {
    uVar2 = in_r0[2];
  }
  if (uVar2 < uVar4) {
    std::__cxx11::string::_M_mutate((uint)in_r0,uVar5,(char *)0x0,0);
    piVar3 = (int *)*in_r0;
  }
  *(char *)((int)piVar3 + uVar5) = '\n';
  in_r0[1] = uVar4;
  *(undefined1 *)(*in_r0 + uVar4) = 0;
  StreamWriterBuilder::~StreamWriterBuilder(aSStack_38);
  return;
}
