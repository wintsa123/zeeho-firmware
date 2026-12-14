// 功能：实现 CsrHciRegisterHandle：初始化、分配或创建对象并建立所需关联；调用 CsrHciGetHandler、CsrPmemAlloc，根据条件分支处理，读写参数对象字段。
// 名称：CsrHciRegisterHandle
// 地址：0x29616c
// 组件：libGbtsTask.so
// 反编译器：Ghidra 12.2

void CsrHciRegisterHandle(int *param_1,undefined2 param_2,undefined2 param_3)

{
  int iVar1;
  undefined2 *puVar2;

  iVar1 = CsrHciGetHandler(*param_1);
  if (iVar1 == 0) {
    puVar2 = (undefined2 *)CsrPmemAlloc(0xc);
    *puVar2 = param_2;
    puVar2[1] = param_3;
    *(undefined4 *)(puVar2 + 2) = 0;
    *(int *)(puVar2 + 4) = *param_1;
    *param_1 = (int)puVar2;
  }
  return;
}
