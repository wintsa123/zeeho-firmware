// 功能：按名称获取调度器模块：先查找已注册类型，必要时按名字请求加载 %s-iosched 模块，找到后递增模块引用计数，失败返回空。
// 名称：elevator_get
// 地址：0xc0518e28
// 组件：Linux
// 反编译器：Ghidra 12.2

int elevator_get(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;

  iVar1 = elevator_find();
  if (iVar1 == 0) {
    param_2 = param_2 & 1;
  }
  else {
    param_2 = 0;
  }
  if (param_2 != 0) {
    __request_module(1,"%s-iosched",param_1);
    iVar1 = elevator_find(param_1);
  }
  if ((iVar1 == 0) || (iVar2 = try_module_get(*(undefined4 *)(iVar1 + 0x74)), iVar2 == 0)) {
    return 0;
  }
  return iVar1;
}
