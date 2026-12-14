// 功能：实现 mobilesync_anchors_new：初始化、分配或创建对象并建立所需关联；调用 malloc、strdup，根据条件分支处理，返回处理结果。
// 名称：mobilesync_anchors_new
// 地址：0x1e348
// 组件：libimobiledevice-1.0.so.6.0.0
// 反编译器：Ghidra 12.2

undefined4 * mobilesync_anchors_new(char *param_1,char *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;

  puVar1 = malloc(8);
  if (param_1 == (char *)0x0) {
    *puVar1 = 0;
  }
  else {
    pcVar2 = strdup(param_1);
    *puVar1 = pcVar2;
  }
  if (param_2 == (char *)0x0) {
    puVar1[1] = 0;
    return puVar1;
  }
  pcVar2 = strdup(param_2);
  puVar1[1] = pcVar2;
  return puVar1;
}
