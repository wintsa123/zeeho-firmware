// 功能：实现 PE_VPP_Open：初始化、分配或创建对象并建立所需关联；调用 printf、IPC_FunctionCall，使用字符串 "[VPP][ERR][%s:%d]%s"，根据条件分支处理，读写参数对象字段。
// 名称：PE_VPP_Open
// 地址：0x14f00
// 组件：libvideofunction.so
// 反编译器：Ghidra 12.2

undefined4 PE_VPP_Open(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 uStack_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;

  local_24 = 0x1016;
  local_20 = 0xff;
  local_14 = 0;
  local_1c = 0;
  uStack_18 = 0x1c;
  uStack_10 = param_1;
  local_c = param_2;
  if (param_3 == (undefined4 *)0x0) {
    printf("[VPP][ERR][%s:%d]%s","PE_VPP_Open",0x3d,"input param is invalid\n");
    local_20 = 3;
  }
  else {
    iVar1 = IPC_FunctionCall(8,&local_24);
    if (iVar1 < 0) {
      printf("[VPP][ERR][%s:%d]%s","PE_VPP_Open",0x43,"call ipc function failed.");
      local_20 = 8;
    }
    else {
      *param_3 = local_14;
    }
  }
  return local_20;
}
