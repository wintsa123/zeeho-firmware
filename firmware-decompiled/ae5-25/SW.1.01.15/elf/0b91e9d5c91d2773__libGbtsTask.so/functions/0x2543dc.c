// 功能：实现 rdpdu_type：处理相关业务逻辑；调用 CsrPanic、__stack_chk_fail，使用字符串 "HCIConverter: Invalid Data Type Received"，按多分支选择处理路径，读写参数对象字段。
// 名称：rdpdu_type
// 地址：0x2543dc
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void rdpdu_type(undefined4 *param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;

  iVar1 = __stack_chk_guard;
  puVar3 = (uint *)*param_1;
  switch(param_2) {
  case 0:
  case 1:
    uVar2 = 1;
    *(char *)param_3 = (char)*puVar3;
    *param_1 = (undefined1 *)((int)puVar3 + 1);
    break;
  case 2:
    uVar2 = 2;
    *(short *)param_3 = (short)*puVar3;
    *param_1 = (undefined1 *)((int)puVar3 + 2);
    break;
  case 3:
    uVar2 = 4;
    *param_3 = (uint)(uint3)*puVar3;
    *param_1 = (undefined1 *)((int)puVar3 + 3);
    break;
  case 4:
    uVar2 = 4;
    *param_3 = *puVar3;
    *param_1 = puVar3 + 1;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    CsrPanic(1,0,"HCIConverter: Invalid Data Type Received");
  }
  if (iVar1 != __stack_chk_guard) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar2);
  }
  return;
}
