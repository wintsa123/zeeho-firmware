// 功能：实现 UI_add_user_data：设置、写入或发送数据；根据条件分支处理，读写参数对象字段，使用常量 0xfffffffd，返回处理结果。
// 名称：UI_add_user_data
// 地址：0x156284
// 组件：libcrypto.so.1.1
// 反编译器：Ghidra 12.2

void * UI_add_user_data(UI *ui,void *user_data)

{
  void *pvVar1;

  pvVar1 = *(void **)(ui + 8);
  if ((int)(*(uint *)(ui + 0x10) << 0x1e) < 0) {
    (**(code **)(*(int *)ui + 0x1c))();
    *(void **)(ui + 8) = user_data;
    *(uint *)(ui + 0x10) = *(uint *)(ui + 0x10) & 0xfffffffd;
    return (void *)0x0;
  }
  *(void **)(ui + 8) = user_data;
  *(uint *)(ui + 0x10) = *(uint *)(ui + 0x10) & 0xfffffffd;
  return pvVar1;
}
