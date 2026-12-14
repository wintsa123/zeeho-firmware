// 功能：处理 early data 扩展时读取服务端最大 early data 大小并写入扩展
// 名称：FUN_00489700
// 地址：0x489700
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_00489700(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 local_c;

  local_c = 0;
  uVar2 = FUN_004a8bc4(param_1,&local_c);
  cVar1 = FUN_004fbab4(uVar2);
  if (cVar1 == '\x01') {
    iVar3 = FUN_00484fa4(param_2,local_c);
    if (iVar3 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}
