// 功能：代理 TCP 连接建立回调：保存错误，无错误时记录开始发送 CONNECT、保存代理连接并置状态 2，然后调用 0x44949c 创建 CONNECT 请求，失败销毁上下文
// 名称：FUN_00449508
// 地址：0x449508
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

void FUN_00449508(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;

  *(int *)(param_3 + 8) = param_2;
  if (param_2 == 0) {
    piVar1 = (int *)aws_logger_get();
    if ((piVar1 != (int *)0x0) && (uVar2 = (**(code **)(*piVar1 + 4))(piVar1,0x801), 3 < uVar2)) {
      (**(code **)*piVar1)
                (piVar1,4,0x801,"(%p) Making CONNECT request to proxy",
                 *(undefined4 *)(param_3 + 0x10));
    }
    *(undefined4 *)(param_3 + 0x10) = param_1;
    *(undefined4 *)(param_3 + 4) = 2;
    iVar3 = FUN_0044949c(param_3);
    if (iVar3 == 0) {
      return;
    }
  }
  FUN_00448a34(param_3);
  return;
}
