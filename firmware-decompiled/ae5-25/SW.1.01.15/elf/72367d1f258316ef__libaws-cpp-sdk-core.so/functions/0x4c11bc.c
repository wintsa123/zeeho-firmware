// 功能：序列化 PSK 扩展字段：向输出写入类型 7，调用 FUN_004fc688 写入对象偏移 +8 的数据，再用 FUN_00514ee0 取得偏移 +0x24 处的单字节，并再次调用 FUN_004fc688 追加该字节；任一步失败返回 -1。
// 名称：FUN_004c11bc
// 地址：0x4c11bc
// 组件：libaws-cpp-sdk-core.so
// 反编译器：Ghidra 12.2

undefined4 FUN_004c11bc(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_9;

  *param_2 = 7;
  iVar1 = FUN_004fc688(*param_2,*(undefined4 *)(param_1 + 8),param_2);
  if (iVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    local_9 = 0;
    iVar1 = FUN_00514ee0(*(undefined4 *)(param_1 + 0x24),&local_9);
    if (iVar1 < 0) {
      uVar2 = 0xffffffff;
    }
    else {
      iVar1 = FUN_004fc688(*param_2,local_9,param_2);
      if (iVar1 < 0) {
        uVar2 = 0xffffffff;
      }
      else {
        uVar2 = 0;
      }
    }
  }
  return uVar2;
}
